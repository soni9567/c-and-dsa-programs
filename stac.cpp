#include <iostream>
using namespace std;

int main() {
    int stack[5], top = -1, choice, value;

    do {
        cout << "\n1.Push  2.Pop  3.Display  4.Exit\n";
        cin >> choice;

        if (choice == 1) {  
            if (top == 4)
                cout << "Overflow\n";
            else {
                cin >> value;
                stack[++top] = value;
            }
        }

        else if (choice == 2) {
            if (top == -1)
                cout << "Underflow\n";
            else
                top--;
        }

        else if (choice == 3) {
            for (int i = top; i >= 0; i--)
                cout << stack[i] << " ";
            cout << endl;
        }

    } while (choice != 4);

    return 0;
}
