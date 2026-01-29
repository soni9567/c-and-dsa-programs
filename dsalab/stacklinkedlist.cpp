#include <iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

void push(Node* &head,int data)
{
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
}

int peek(Node* &head)
{
    Node* temp = head;
    return temp->data;
}

void pop(Node* &head)
{
    head = head->next;
}

void display(Node* &head)
{
    Node* temp = head;

    while(temp != nullptr)
    {
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<" null ";
}
int main()
{
    Node* head = new Node(50);

    push(head,40);
    push(head,30);
    push(head,20);
    push(head,10);

    cout<<"push all element in linked list : ";
    display(head);

    cout<<endl<<"last insert node in stack : "<<peek(head);

    cout<<endl<<"delete last insert node ";
    pop(head);
    display(head);
}
