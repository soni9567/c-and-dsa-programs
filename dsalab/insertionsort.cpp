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
    for(i=1;i<n;i++)
    {
        temp=arr[i];
        for(j=i-1;j>=0;j--)
        {
            if(arr[j]>temp)
            {
                arr[j+1]=arr[j];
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