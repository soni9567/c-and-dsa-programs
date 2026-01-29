#include <iostream>
using namespace std;
class node 
{
    public:
    int data;
    node*  next;
    node* previous;

    node(int val)
    {
        data=val;
        next=nullptr;
        previous=nullptr;
    }
};

void insertmid(node *&head,int data,int value)
{
    node* newnode = new node(data);
    node* ptr=head;  // head is first node 
    while(ptr->next->data != value)
    {
        ptr=ptr->next;
    }
    newnode->next=ptr->next;
    ptr->next=newnode;
    newnode->previous=ptr;
}

void insertlist(node *&head,int data)
{
    node* temp=new node(data);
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
    cout<<" null ";
}
int main()
{
    node* head = new node(50);
    insertlist(head,40);
    insertlist(head,30);
    insertlist(head,20);
    insertlist(head,10);

    cout<<"\ndoubly linked list : "<<endl;
    printlist(head);
    int value;
    cout<<"\nenter a new node value to insert in specify position :";
    cin>>value;
    int pos;
    cout<<"\nenter porstion where you want to add new node : ";
    cin>>pos;

    cout<<"\nafter add new list :";
    insertmid(head,value,pos);
    printlist(head);
}