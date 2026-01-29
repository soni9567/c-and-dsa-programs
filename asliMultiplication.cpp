#include <bits/stdc++.h>
using namespace std;

class a
{

public:
    int a = 10;

    void display()
    {
        cout << a << endl;
    }
};

int main()
{

    a a1[5];

    // cout << a1[0].a;
    int *p = new int;

    *p = 10;

    cout << &p << endl;
    cout << p << endl;

    // cout<<p<<endl;

    // for (int i = 0; i < 5; i++)
    // {
    //     cout << "Enter the value of a" << endl;
    //     cin >> a1[i].a;
    // }

    // for (int i = 0; i < 5; i++)
    // {
    //     cout << "The value of a " << endl;
    //     a1[i].display();
    // }

    return 0;
}