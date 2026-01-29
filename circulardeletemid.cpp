#include <iostream>
#include <windows.h>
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

int deleteatmid(Node *&head,Node *&last,int node)
{
    Node* ptr = head;
    int r;
    if(ptr->data == node)
    {
        head = head ->next;
        last ->next = head;
    }
    else
    {
        while(ptr->next != head)
        {
            if(ptr->next->data == node)
            {                
                ptr->next = ptr->next->next;
                return 0;
            }
            else
            {
                ptr = ptr->next;
            }
            
            if(ptr->next->next == head)
            {
                 r=1;
            }
        }
    }
    
    return r;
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
        Sleep(400);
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

    int node;
    cout<<endl<<endl<<"enter which node you want to delete : ";
    cin>>node;
    int result;
    result=deleteatmid(head,last,node);
    
    if(result==1)
    {
        cout<<endl<<"your deleteion node faound deleteion not possiable ";
    }
    else
    {
        cout<<endl<<endl<<"after delete required node \n";
        printlist(head);
    }
    
    return 0;

}