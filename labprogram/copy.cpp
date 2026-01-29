#include <iostream>
using namespace std;
class A
{
    string name;
    int mobile_number;
    public:
    A(string name,int num)
    {
       this->name=name;
       this->mobile_number=num;
        cout<<"name : "<<name;
        cout<<"\nmobilenumber : "<<mobile_number;
    }
    A(const A &s)
    {
        this->name=s.name;
        mobile_number=s.mobile_number;
        cout<<"\ncopy name : "<<name;
        cout<<"\ncopy mobilenumber : "<<mobile_number;
    }
};
int main()
{
    string name;
    int mobilenumber;
    cout<<"enter a name : ";
    cin>>name;
    cout<<"enter a mobile number : ";
    cin>>mobilenumber;  

    A obj(name,mobilenumber);
    A obj2(obj);
}