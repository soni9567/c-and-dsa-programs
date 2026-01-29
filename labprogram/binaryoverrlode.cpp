// binary operator overlode 
#include <iostream>
using namespace std;

class binary
{
    int real,imag;
    public:
    binary(int n=0,int m=0)
    {
        real=n;
        imag=m;
    }
    binary operator +(binary c)
    {
        binary temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
    void display()
    {
        cout<<real<<" + "<<imag<<"i ";
    }
};
int main()
{
    int a,b;
    cout<<"enter a real number : ";
    cin>>a;
    cout<<endl<<"enter a imagenery number : ";
    cin>>b;
    binary obj(a,b),obj1(a,b),obj2;
    obj2 = obj + obj1;
    obj2.display();
    return 0;
}