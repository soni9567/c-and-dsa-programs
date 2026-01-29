// reverse array
#include<iostream>
using namespace std;
int main()
{
    int n,i,arr[100];

    cout<<"Enter a size of Array : ";
    cin>>n;

    for(i=0;i<n;i++)
    {
        cout<<"enter a "<<i+1<<" element : ";
        cin>>arr[i];
    }
    cout<<"\nArray all element : \n";
    
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<"\nReverse Array : \n";

    for(int j=n-1;j>=0;j--)
    {
        cout<<arr[j]<<" ";
    }
    
}