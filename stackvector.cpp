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
        cout<<x<<endl;
    }

    int top()
    {
       return v.back();
    }

    void pop()
    {
        if(v.empty())
        {
            cout<<"stack is empty";
            return;
        }
        cout<<"\npop last insert element for remove: "<<v.back();
        v.pop_back();
    }
    void display()
    {
        cout<<endl;
        for(int i=0;i<v.size();i++)
        {
            cout<<v[i]<<" ";
        }
    }
};
int main()
{
    stack s;
    cout<<"\ncreated stack :\n";
    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    cout<<"\ntop element of stack : " << s.top();

    s.pop();

    s.display();

    return 0;
}
