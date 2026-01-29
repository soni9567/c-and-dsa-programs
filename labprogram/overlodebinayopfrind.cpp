// operator overloding using frind function 
#include <iostream>
using namespace std;

class binary
{
    public:
    int a,b;
    binary(int n=0,int m=0)
    {
        a=n;
        b=m;
    }
    friend binary operator +(binary c1,binary c2);
    friend void display(binary a1);
};  

binary operator +(binary c1,binary c2)
{
    return binary(c1.a+c2.a , c1.b+c2.b);
    
}
void display(binary a1)
{
    cout<<a1.a<<" + "<<a1.b<<"i";
}
int main()
{
    binary obj(5,10),obj1(5,10),obj2;
    obj2 = obj+obj1;
    display(obj2);
    return 0;
}