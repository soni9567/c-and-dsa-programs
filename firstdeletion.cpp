#include<iostream>
using namespace std;
int main()
{
    int n,i,arr[100];
    cout<<"enter a Array size :";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"enter Array "<<i+1<<" element : ";
        cin>>arr[i];
    }
    cout<<"\nArray All Element : \n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    // deletion in first 
    for(i=1;i<n;i++)
    {
        arr[i-1]=arr[i];
    }
    if(n>0)
    {
        n--;
    }
    cout<<"\nAfter A delete first element in Array : \n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}