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
void insertll(Node* &head,int data)
{
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
}
void display(Node* &head)
{
    Node* temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<" null ";
}

void reverselist(Node* &head)
{
    Node* ptr1 = head;
    Node* ptr2 = head->next;
    Node* ptr3 = head->next->next;

    ptr1->next = nullptr;

    while(ptr3 != nullptr)
    {
        ptr2->next = ptr1;
        ptr1 = ptr2;
        ptr2 = ptr3;
        ptr3 = ptr3->next;
    }

    ptr2->next = ptr1;

    head = ptr2;
}

int main()
{
    Node* head = new Node(10);

    insertll(head,20);
    insertll(head,30);
    insertll(head,40);
    insertll(head,50);
    insertll(head,60);

    cout<<endl<<"linked list : \n";
    display(head);

    cout<<endl<<"revese linked list : \n";
    reverselist(head);
    display(head);


    return 0;
}