#include <iostream>
#include <vector>
using namespace std;

class stack
{
    vector<int> v;
    public:

    void push(int x)
    {
        v.push_back(x);
    }

    void display()
    {
        cout<<endl<<"stacks elements : ";

        for(int i=0;i<v.size();i++)
        {
            cout<<v[i]<<" ";
        }
    }

    int top()
    {
        return v.back();
    }

    void pop()
    {
        cout<<endl<<"pop element is : "<<v.back();
        v.pop_back();
    }
};

int main()
{
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.display();

    cout<<endl<<"top element of stack : "<<s.top();

    s.pop();

    cout<<endl<<"after delete last element : ";
    s.display();
}