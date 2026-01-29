#include <iostream>
using namespace std;

class op
{
    int a,b;
    public:
    op(int n=0,int m=0)
    {
        a=n;
        b=m;
    }

    op operator +(op c)
    {
        op temp;
        temp.a=a+c.a;
        temp.b=b+c.b;
        return temp;
    }

    void display()
    {
        cout<<a<<" + "<<b<<" i ";
    }
};
int main()
{
    op o1(2,5),o2(3,6),o3;
    o3=o1+o2;
    o3.display();

    return 0;
}
