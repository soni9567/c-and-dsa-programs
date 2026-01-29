#include <iostream>
using namespace std;

class uneryop{
    int v;
    public:
    uneryop(int n)
    {
        v=n;
    }

    uneryop operator ++()
    {
        v++;
    }
    
    void display()
    {
        cout<<v;
    }
};
int main()
{
    uneryop obj(10);
    ++obj;
    obj.display();
}