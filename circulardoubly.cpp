#include <iostream>
using namespace std;
class Node 
{
    public:
    int data;
    Node* next;
    Node* previous;

    Node(int val)
    {
        data = val;
        next = nullptr;
        previous = nullptr;
    }
};

void insertlist(Node *&head,Node *&last,int data)
{
    Node* newNode = new Node(data);
    if(head == nullptr)
    {
        head = last = newNode;
        last->next = head;
    }
    else
    {
        newNode->next = head;
        head = newNode;
        head->next->previous = head;
        last->next = head;
    }
}

void printlist(Node *&head)
{
    cout<<" <- "<<head->data<<" -> ";
    Node*  temp = head->next;
    while(temp != head)
    {
        cout<<" <- "<<temp->data<<" -> ";
        temp = temp ->next;
    }
    cout<<" last node points to first node ";
}

int main()
{
    Node* head = nullptr;
    Node* last = nullptr;

    insertlist(head,last,50);
    insertlist(head,last,40);
    insertlist(head,last,30);
    insertlist(head,last,20);
    insertlist(head,last,10);

    cout<<endl<<"created circular linked list : \n";
    printlist(head);

    return 0;
}