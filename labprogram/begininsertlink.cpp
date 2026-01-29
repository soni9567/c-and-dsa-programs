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
        next=NULL;
     }
};

void insertbegin(Node *&head,int data)
{
    Node* newNode = new Node(data);
    newNode->next=head;
    head=newNode;
}
void insertdata(Node *&head,int data)
{
    Node* temp=new Node(data);
    temp->next=head;   
    head=temp;
}
void printlist(Node *head)
{
    Node *temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    cout<<" NULL" ;
}
int main()
{
       Node* head=new Node(10);

       insertdata(head,20);
       insertdata(head,30);
       insertdata(head,40);
       insertdata(head,50);
       insertdata(head,60);

        cout<<"created linked list : \n";

    printlist(head);     // send first node address
    cout<<"\nafter insert node at first position : \n";
    insertbegin(head,70);
    printlist(head);
    return 0;
}