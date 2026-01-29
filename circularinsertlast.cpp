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
void insertatlast(Node *&head,Node *&last,int data)
{
    Node* newNode = new Node(data);
    Node* ptr = head;

    while(ptr->next != head)
    {
        ptr = ptr->next;
    }
    last->next = newNode;
    last = newNode;
    last->next = head;
}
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
        last->next = head;
    }
}
void printlist(Node *&head)
{
    cout<<head->data<<" -> ";
    Node* temp = head->next;

    while(temp != head)
    {
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<" last node point to first node ";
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

    cout<<endl<<"created linked list : \n";
    printlist(head);
    
    int data;
    cout<<endl<<endl<<"enter a node data for insert node at last possition : ";
    cin>>data;
    insertatlast(head,last,data);

    cout<<endl<<endl<<"after insert node at last possition \n";
    printlist(head);

    return 0;
}