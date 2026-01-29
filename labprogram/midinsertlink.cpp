#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

void insertmid(Node *&head, int data, int value)
{
    Node *newNode = new Node(data);
    Node *temp = head;
    
    while (temp->next->data != value)
        temp = temp->next;
    newNode->next = temp->next;
    temp->next = newNode;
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
    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << " NULL";
}
int main()
{
    Node *head = new Node(10);

    insertdata(head, 20);
    insertdata(head, 30);
    insertdata(head, 40);
    insertdata(head, 50);
    insertdata(head, 60);
    printlist(head);
    int value;
    cout << "\nenter value position where you want to insert value : ";
    cin >> value;

    insertmid(head, 80, value);

    printlist(head); 

    return 0;
}