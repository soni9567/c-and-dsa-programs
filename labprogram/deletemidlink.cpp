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

void  deletemid(node *&head,int value)
{
    node* ptr = head;
    if(ptr->data==value)
    {
        head=ptr->next;
    }
    else{
        while(ptr->next->data != value)
    {
        ptr = ptr->next;
    }
    ptr->next=ptr->next->next;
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
    cout<<"\nenter a value for delete node : ";
    cin>>value;
    cout<<"\nafter delete node : "<<endl;
    deletemid(head,value);
    printlist(head);
   
    
}
