#include<iostream>
using namespace std;
int main()
{
    int n,i,key,found=0,arr[10];
    cout<<"Enter A Array Length :";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"Enter a "<<i+1<<" Element ";
        cin>>arr[i];
    }
    cout<<"All Element in Array : \n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<"\nEnter a Find number in Array : ";
    cin>>key;
    for(i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            found=1;
            break;
        }
    }
    if(found)
    {
        cout<<"number found and this number index valuse is  : "<<i;
    }
    else 
    {
        cout<<"number not found";
    }
}