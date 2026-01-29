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

void push(Node *&head,int data)
{
    Node* temp = new Node(data);
    temp->next = head;
    head = temp;
}

void pop(Node *&head)
{
    head = head->next;
}
int peek(Node *&head)
{
    return head->data;
}
void display(Node *&head)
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
    push(head,40);
    push(head,30);
    push(head,20);
    push(head,10);
    cout<<endl<<"push stack element in linked list :\n";
    display(head);

    cout<<endl<<"last insert node ";
    cout<<peek(head);
    
    cout<<endl<<"pop last insert node :\n";
    pop(head);
    display(head);

    

    return 0;
}
