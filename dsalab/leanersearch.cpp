#include<iostream>
using namespace std;
int main()
{
    int n,i,key,arr[20];
    cout<<"enter a array size :";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"enter "<<i+1<<" value : ";
        cin>>arr[i];
    }
    cout<<"\nArray All element  : \n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<"\nEnter number to find element in aaray :";
    cin>>key;
    for(i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            cout<<"Elemnet found end element index number is :"<<i;
            break;
        }
        
    }

    if(i==n)
    {
        cout<<"element not found";
    }
    
}