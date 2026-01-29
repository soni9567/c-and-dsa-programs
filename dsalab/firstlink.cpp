#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

void insertAtHead(Node *&head, int data)
{
    Node *temp = new Node(data);

    temp->next = head;
    head = temp;
}

void printLL(Node *head)
{
    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << "-> ";
        temp = temp->next;
    }
    cout << "X" << endl;
}

int main()
{

    Node *head = new Node(10);

    insertAtHead(head, 12);
    insertAtHead(head, 13);
    insertAtHead(head, 15);

    printLL(head);

    return 0;
}