#include <iostream>
using namespace std;
class node
{
    public:
    int data;
    node* next;
    node(int val)
    {
        data=val;
        next=nullptr;
    }
};

void  searchnode(node *&head,int value)
{
    node* ptr = head;
    while(ptr !=nullptr)
    {
        if(ptr->data==value)
        {
            cout<<"\nnode found ";
            break;
        }
        else
        {
            ptr=ptr->next;
        }
    }
    if(ptr==nullptr)
    {
        cout<<"\nnode not found";
    }
   
}

void insertlist(node *&head,int data)
{
    node* temp = new node(data);
    temp->next=head;
    head=temp;
}
void printlist(node *&head)
{
    node *temp=head;
    while(temp != nullptr)
    {
        cout<<temp->data<<" -> ";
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

    cout<<"created linked list : "<<endl;
    printlist(head);

    int value;
    cout<<"\nwhich node you want to search enter value : ";
    cin>>value;
    searchnode(head,value);
    return 0;
}
