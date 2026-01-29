#include<iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"enter a number : ";
    cin>>marks;

    if(marks>=40)
    {
        if (marks>=75)
        {
            cout<<"top";
        }
        else
        {
            cout<<"second";
        }
        
    }
    else{
        cout<<"fail";
    }
}