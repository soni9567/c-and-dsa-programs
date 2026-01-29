#include<iostream>
using namespace std;
int main()
{
    int i,n,arr[100];
    cout<<"enter a Array Size :";   
    cin>>n; 
    for(i = 0 ; i < n; i++)
    {
        cout<<"enter array "<<i+1<<" element : ";
        cin>>arr[i];
    }  
    cout<<"\narray all elements : \n";
    for(i = 0 ; i < n ; i++)
    {
        cout<<arr[i]<<" ";
    }
    if(n>0)
    {
        n--;
    }
    cout<<"\ndelete element in last :\n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    arr[n]=10;
    n++;
    cout<<"\ninsert value for check value delete properly or note :\n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}