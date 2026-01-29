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

void deleteatmid(Node *&head,Node *&last)
{
    Node* ptr = head;
    
    while(ptr->next->next != head)
    {
        ptr = ptr->next;
    }

    last = ptr;
    last->next = head;
}

void insertlist(Node *&head,Node *&last,int data)
{
    Node* newNode = new Node(data);

    if(head == nullptr)
    {
        head = last = newNode;
        last ->next = head;
    }
    else
    {
        newNode ->next = head;
        head = newNode;
        last ->next = head;
    }
}
void printlist(Node *&head)
{
    if(head == nullptr) return;

    cout<<head ->data<<" -> ";
    Node* temp = head->next;

    while(temp != head)
    {
        cout<<temp ->data<<" -> ";
        temp = temp ->next;
    }
    cout<<" last Node points to first Node ";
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

    cout<<endl<<"created linked list \n";
    printlist(head);

    deleteatmid(head,last);
    cout<<endl<<endl<<"after delete last node \n";
    printlist(head);

    return 0;
}