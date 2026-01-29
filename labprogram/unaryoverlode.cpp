// unary operatior overloding 
#include <iostream>
using namespace std;

class unary
{
    int value;
    public:
    unary(int v)
    {
        value = v;
    }

    unary operator ++()
    {
        value++;
    }
    void display()
    {
        cout<<"value is :  "<<value;
    }
};
int main()
{
    unary obj(5);
    cout<<"value before overlode  : "<<endl;
    obj.display();
    ++obj;
    cout<<endl<<"value after overlode : "<<endl;
    obj.display();

    return 0;
}