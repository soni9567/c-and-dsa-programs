#include <iostream>
using namespace std;

class Node 
{
    public:
    int data;
    Node* next;
    Node(int val)
    {
        data=val;
        next=nullptr;
    }
};

void insertlist(Node *&head,int data)
{
    Node*  temp = new Node(data);
    temp->next=head;
    head=temp;    
}
void printlist(Node *&head)
{
    Node* temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    cout<<" null ";
}
int main()
{
    Node* head = new Node(50);
    insertlist(head,40);
    insertlist(head,30);
    insertlist(head,20);
    insertlist(head,10);

    cout<<"created linked list : \n";
    printlist(head);
    return 0;
}