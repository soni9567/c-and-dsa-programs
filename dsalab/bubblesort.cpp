#include<iostream>
using namespace std;
int main()
{
    int n,i,j,temp,arr[100];
    cout<<"enter a array size : ";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"enter a "<<i+1<<" element : ";
        cin>>arr[i];
    }
    cout<<"\narray all element :\n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    cout<<"\nsorted array : \n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}