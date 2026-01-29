#include <iostream>
using namespace  std;
class node 
{
    public:
    int data;
    node* previous;
    node* next;

    node(int val)
    {
        data=val;
        previous=nullptr;
        next=nullptr;
    }
};
void insertlast(node *&head,int data)
{
    node* newnode = new node(data);
    node* ptr=head;
    while(ptr->next != nullptr)
    {
        ptr = ptr->next;
    }
    ptr->next=newnode;
    newnode->previous=ptr;
    newnode->next=nullptr;
}
void insertlist(node *&head,int data)
{
    node* temp= new node(data);
    temp->next=head;
    head=temp;
    temp->next->previous=head;
}
void printlist(node *&head)
{
    node* temp=head;
    while(temp != nullptr)
    {   
        cout<<" <- "<<temp->data<<" -> ";
        temp=temp->next;
    }
    cout<<" null";
}
int main()
{
    node* head = new node(50);

    insertlist(head,40);
    insertlist(head,30);
    insertlist(head,20);
    insertlist(head,10);
   
    cout<<"linker list : ";
    printlist(head);

    int value;
    cout<<"\nenter new node data for insert in first : ";
    cin>>value;

    cout<<"\nafter insert node in last position in linked list :  ";
    insertlast(head,value);
    printlist(head);


    return 0;
}