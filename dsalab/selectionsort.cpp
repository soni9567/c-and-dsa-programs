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
        for(j=i+1;j<n;j++)
        {
            if(arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    cout<<"\nsorted array : \n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}