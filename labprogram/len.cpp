#include<iostream>
using namespace std;
int main()
{
    string name;
    cout<<"enter name : ";
    cin>>name;
    int a;
    a=name.length();
    cout<<"name length is :"<<a;
    if(a%2==0)
    {
        cout<<"\ngood programer";
    }
    else 
    {
        cout<<"\npoor programmer";
    }

}