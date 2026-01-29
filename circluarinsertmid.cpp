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
        next = nullptr;
    }
};

int insertatmid(Node *&head, Node *&last, int pos)
{
    Node *ptr = head;

    while (ptr->next != head)
    {
        if (ptr->next->data == pos)
        {
            int data;
            cout<<"enter a new node data : ";
            cin>>data;
            Node *newNode = new Node(data);
            newNode->next = ptr->next;
            ptr->next = newNode;
            return 0;
        }
        else

        {
            ptr = ptr ->next;
        }
    }
    int r;
    if(ptr->next == head)
    {
        r = 1;
    }
    return r;
}

    void insertlist(Node * &head, Node * &last, int data)
    {
        Node *newNode = new Node(data);

        if (head == nullptr)
        {
            head = last = newNode;
            last->next = head;
        }
        else
        {
            newNode->next = head;
            head = newNode;
            last->next = head;
        }
    }
    void printlist(Node * &head)
    {

        if (head == nullptr)
            return;

        cout << head->data << " -> ";
        Node *temp = head->next;

        while (temp != head)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << " last node point first node ";
    }
    int main()
    {
        Node *head = nullptr;
        Node *last = nullptr;

        insertlist(head, last, 50);
        insertlist(head, last, 40);
        insertlist(head, last, 30);
        insertlist(head, last, 20);
        insertlist(head, last, 10);

        cout << "created circlar linked list : " << endl;
        printlist(head);

        int data;

        int pos;
        cout << endl
             << endl
             << "enter a postion where you insert node : ";
        cin >> pos;

        

        int result;
        result = insertatmid(head, last,pos);

        if(result==1)
        {
            cout<<endl<<"node not found insertion not possible";
        }
        else
        {
            
            cout << endl<< "after insert node at required position : \n";
            printlist(head);
        }

        return 0;
    }