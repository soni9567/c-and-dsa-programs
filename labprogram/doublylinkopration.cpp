

#include <iostream>>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node *privous;

    Node(int val)
    {
        
        data = val;
        next = nullptr;
        privous = nullptr;
    }
};

// insert node At First Position
void insertfirst(Node *&head, int data)
{
    Node *newNode = new Node(data);
    newNode->next = head;
    head->privous = newNode;
    head = newNode;
    head->privous = nullptr;
}

// insert node At required position
void insertmid(Node *&head, int data, int value)
{
    Node *newNode = new Node(data);
    Node *ptr = head;

    while (ptr->next != NULL)
    {
        if (ptr->next->data == value)
        {
            newNode->next = ptr->next;
            ptr->next->privous = newNode;
            ptr->next = newNode;
            newNode->privous = ptr;
            return;
        }
        else
        {
            ptr = ptr->next;
        }
    }
    if (ptr->next == NULL)
    {
        cout << endl
             << "your possion not available in linked list ";
        cout << endl
             << "it's your old list :\n";
    }
}

// insert node at last
void insertlast(Node *&head, int data)
{
    Node *newNode = new Node(data);
    Node *ptr = head;
    while (ptr->next != nullptr)
    {
        ptr = ptr->next;
    }
    ptr->next = newNode;
    newNode->privous = ptr;
    newNode->next = nullptr;
}

// delete first node

void deleteatfirst(Node *&head)
{
    head = head->next;
    head->privous = nullptr;
}

// delete at spacifi position
void deleteatmid(Node *&head, int value)
{
    Node *ptr = head;
    while (ptr->next->data != value)
    {
        ptr = ptr->next;
    }
    ptr->next->privous = NULL;
    ptr->next = ptr->next->next;
    ptr->next->privous = ptr;
}

// delete last node
void deleteatlast(Node *&head)
{
    Node *ptr = head;
    while (ptr->next->next != nullptr)
    {
        ptr = ptr->next;
    }
    ptr->next->privous = NULL;
    ptr->next = NULL;
}
void insertlist(Node *&head, int data)
{
    Node *temp = new Node(data);
    temp->next = head;
    head = temp;
    temp->next->privous = head;
}
void printlist(Node *&head)
{
    Node *temp = head;
    while (temp != nullptr)
    {
        cout << " <- " << temp->data << " -> ";
        temp = temp->next;
    }
    cout << " null ";
}
int main()
{
    int n;
    cout << "enter a linked list Size : ";
    cin >> n;

    int data;
    cout << "enter a node data : ";
    cin >> data;

    Node *head = new Node(data);

    for (int i = 1; i < n; i++)
    {
        cout << "enter a node data : ";
        cin >> data;

        insertlist(head, data);
    }
    printlist(head);

    int choice;
    cout << endl
         << "Enter 1 if you want insert node at first position :" << endl;
    cout << "Enter 2 if you want insert node at required position :" << endl;
    cout << "Enter 3 if you want insert node at last position :" << endl;
    cout << "Enter 4 if you want delete node at first position :" << endl;
    cout << "Enter 5 if you want delete node at required position :" << endl;
    cout << "Enter 6 if you want delete node at last position :" << endl;
    cout << endl
         << "enter your choice what you Are want : ";
    cin >> choice;

    switch (choice)
    {
    case 1:
    {
        cout << endl
             << "\n**********  insert first node ***********   \n";
        cout << "\nenter a new node data : ";
        cin >> data;
        insertfirst(head, data);
        printlist(head);
        break;
    }
    case 2:
    {
        cout << endl
             << endl
             << "************insert node at requirde position : **********";
        int value;
        cout << endl
             << "\nenter node data where you insert a new node : ";
        cin >> value;
        cout << "\nenter a new node data : ";
        cin >> data;
        insertmid(head, data, value);

        cout << endl
             << "\n";
        printlist(head);
        break;
    }
    case 3:
    {
        cout << endl
             << endl
             << "************insert node last : ****************\n";
        cout << "\nenter a new node data : ";
        cin >> data;

        insertlast(head, data);
        cout << endl
             << "after insert last node : \n";
        printlist(head);
        break;
    }
    case 4:
    {
        cout << endl
             << endl
             << "************delete first node : *************";
        deleteatfirst(head);
        cout << endl
             << endl
             << "after delete first node : \n";
        printlist(head);
        break;
    }
    case 5:
    {
        int value;
        cout << endl
             << endl
             << "************delete at spcifi position ************";
        cout << endl
             << endl
             << "\nenter node data which node you want to delete  : ";
        cin >> value;
        deleteatmid(head, value);
        cout << endl
             << endl
             << "cout<<after delete specifi node :\n";
        printlist(head);
        break;
    }
    case 6:
    {
        cout << endl
             << endl
             << "********* delete at last node ***********";
        deleteatlast(head);
        cout << endl
             << endl
             << "after delete last node : \n";
        printlist(head);
        break;
    }
    }

    return 0;
}