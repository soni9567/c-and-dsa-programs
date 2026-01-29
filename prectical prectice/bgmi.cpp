#include <bits/stdc++.h>
using namespace std;
using ll = long long;

static mt19937 rng((unsigned)chrono::high_resolution_clock::now()
                       .time_since_epoch().count());

struct Vec2 {
    int x, y;
    int dist(const Vec2 &o) const {
        return abs(x - o.x) + abs(y - o.y);
    }
};

struct Weapon {
    string name;
    int damage;
    int range;
    int ammo;
};

struct Player {
    int id;
    string name;
    Vec2 pos;
    int hp;
    bool alive;
    Weapon w;
    bool isHuman;

    Player(int i = 0, string n = "bot", Vec2 p = {0, 0})
        : id(i), name(n), pos(p), hp(100), alive(true), isHuman(false) {}
};

struct Game {
    int W, H;
    vector<Player> players;
    int tick;

    int left, right, top, bottom;

    Game(int w = 20, int h = 10)
        : W(w), H(h), tick(0),
          left(0), right(w - 1), top(0), bottom(h - 1) {}

    void addPlayer(const Player &p) {
        players.push_back(p);
    }

    void placePlayers() {
        set<pair<int, int>> occ;
        for (auto &p : players) {
            while (true) {
                int x = uniform_int_distribution<int>(0, W - 1)(rng);
                int y = uniform_int_distribution<int>(0, H - 1)(rng);
                if (!occ.count({x, y})) {
                    p.pos = {x, y};
                    occ.insert({x, y});
                    break;
                }
            }
        }
    }

    void printMap() {
        vector<string> grid(H, string(W, '.'));

        for (int x = left; x <= right; x++) {
            grid[top][x] = '=';
            grid[bottom][x] = '=';
        }
        for (int y = top; y <= bottom; y++) {
            grid[y][left] = '|';
            grid[y][right] = '|';
        }

        for (auto &p : players) {
            if (!p.alive) continue;
            char ch = p.isHuman ? 'P' : char('A' + (p.id % 26));
            grid[p.pos.y][p.pos.x] = ch;
        }

        cout << "\nTick " << tick << "  SafeZone: ["
             << left << "," << top << "] - ["
             << right << "," << bottom << "]\n";

        for (auto &row : grid)
            cout << row << '\n';

        cout << "Players:\n";
        for (auto &p : players) {
            cout << p.name << " | HP: " << p.hp
                 << " | Ammo: " << p.w.ammo
                 << " | " << (p.alive ? "ALIVE" : "DEAD") << '\n';
        }
    }

    Player* getHuman() {
        for (auto &p : players)
            if (p.isHuman) return &p;
        return nullptr;
    }

    Player* findNearestEnemy(const Player &me) {
        Player *best = nullptr;
        int bestd = INT_MAX;
        for (auto &p : players) {
            if (!p.alive || p.id == me.id) continue;
            int d = me.pos.dist(p.pos);
            if (d < bestd) {
                bestd = d;
                best = &p;
            }
        }
        return best;
    }

    void shoot(Player &shooter, Player &target) {
        if (shooter.w.ammo <= 0) {
            cout << shooter.name << " has no ammo!\n";
            return;
        }

        int d = shooter.pos.dist(target.pos);
        if (d <= shooter.w.range) {
            shooter.w.ammo--;
            target.hp -= shooter.w.damage;
            cout << shooter.name << " shot " << target.name << '\n';

            if (target.hp <= 0) {
                target.alive = false;
                cout << target.name << " died!\n";
            }
        }
    }

    void move(Player &p, int dx, int dy) {
        if (!p.alive) return;

        int nx = p.pos.x + dx;
        int ny = p.pos.y + dy;

        if (nx < 0) nx = 0;
        if (nx >= W) nx = W - 1;
        if (ny < 0) ny = 0;
        if (ny >= H) ny = H - 1;

        p.pos = {nx, ny};
    }

    void applyZoneDamage() {
        for (auto &p : players) {
            if (!p.alive) continue;
            if (p.pos.x < left || p.pos.x > right ||
                p.pos.y < top || p.pos.y > bottom) {
                p.hp -= 8;
                cout << p.name << " takes zone damage!\n";
                if (p.hp <= 0) {
                    p.alive = false;
                }
            }
        }
    }

    void shrinkSafeZone() {
        if (tick > 0 && tick % 6 == 0 && left < right && top < bottom) {
            left++;
            right--;
            top++;
            bottom--;
            cout << "Safe zone shrinks!\n";
        }
    }

    void aiTurn(Player &bot) {
        if (!bot.alive) return;
        Player *target = findNearestEnemy(bot);
        if (!target) return;

        int d = bot.pos.dist(target->pos);
        if (d <= bot.w.range) {
            shoot(bot, *target);
        } else {
            int dx = (target->pos.x > bot.pos.x) ? 1 : -1;
            int dy = (target->pos.y > bot.pos.y) ? 1 : -1;
            move(bot, dx, dy);
        }
    }

    void humanTurn(Player &h) {
        cout << "\nMove (W/A/S/D, F fire, R reload): ";
        string cmd;
        getline(cin, cmd);
        if (cmd.empty()) return;

        char c = toupper(cmd[0]);
        if (c == 'W') move(h, 0, -1);
        else if (c == 'S') move(h, 0, 1);
        else if (c == 'A') move(h, -1, 0);
        else if (c == 'D') move(h, 1, 0);
        else if (c == 'F') {
            Player *t = findNearestEnemy(h);
            if (t) shoot(h, *t);
        }
        else if (c == 'R') {
            h.w.ammo = 5;
            cout << "Reloaded!\n";
        }
    }

    void run() {
        placePlayers();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        while (true) {
            tick++;
            printMap();

            Player *human = getHuman();
            if (human && human->alive)
                humanTurn(*human);

            for (auto &p : players)
                if (!p.isHuman)
                    aiTurn(p);

            applyZoneDamage();
            shrinkSafeZone();

            int alive = 0;
            for (auto &p : players)
                if (p.alive) alive++;

            if (alive <= 1) {
                cout << "\nGAME OVER\n";
                break;
            }

            cout << "Press ENTER...\n";
            cin.get();
        }
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Game g;

    Weapon rifle{"Rifle", 35, 4, 5};
    Weapon pistol{"Pistol", 18, 2, 6};

    Player human(0, "You");
    human.isHuman = true;
    human.w = rifle;
    g.addPlayer(human);

    for (int i = 1; i <= 5; i++) {
        Player bot(i, "Bot" + to_string(i));
        bot.w = (i % 2 == 0) ? rifle : pistol;
        g.addPlayer(bot);
    }

    cout << "Mini PUBG-like Game Started\n";
    g.run();
    return 0;
}
