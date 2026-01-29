// insertion in first index 0
#include<iostream>
using namespace std;
int main()
{
    int n,i,j,num,arr[100];
    cout<<"Enter a array size : ";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"enter a Array element : ";
        cin>>arr[i];
    }
    cout<<"\nArray all element :\n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<"\nenter a value for insertion : ";
    cin>>num;

    for(i=n;i>=0;i--)
    {
        arr[i+1]=arr[i];    // second option to do same thing arr[i]=arr[i-1];
    }
    arr[0]=num;
    n++;

    cout<<"\nafter inseretion Array All Elemnet : ";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}