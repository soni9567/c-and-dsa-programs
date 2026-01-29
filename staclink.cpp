#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = nullptr;

void push(int value) {
    Node* n = new Node();
    n->data = value;
    n->next = top;
    top = n;
}

void pop() {
    if (top == nullptr) 
        cout << "Underflow\n";
    else {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}

void display() {
    Node* t = top;
    while (t != nullptr) {
        cout << t->data << " -> ";
        t = t->next;
    }
    cout<<" null " << endl;
}

int main() {
    int ch, val;
    do {
        cout << "\n1.Push  2.Pop  3.Display  4.Exit\n";
        cin >> ch;

        if (ch == 1) {
            cin >> val;
            push(val);
        } 
        else if (ch == 2) {
            pop();
        } 
        else if (ch == 3) {
            display();
        }

    } while (ch != 4);

    return 0;
}
