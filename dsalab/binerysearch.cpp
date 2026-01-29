#include<iostream>
using namespace std;
int main()
{
    int n,i,j,temp,mid,key,first,last,arr[30];
    first=0;
    cout<<"enter a array size :";
    cin>>n;
    last=n-1;
    mid=first+last/2;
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
    cout<<"\nsorted array :\n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<"\nEnter number to find elemnt :";
    cin>>key;
    for(i=0;i<n;i++)
    {
        if(arr[mid]==key)
        {
            cout<<"found element";
            break;
        }
        else if(arr[mid]>key)
        {
            mid=mid-1;
        }
        else if(arr[mid]<key)
        {
            mid=mid+1;
        }
    }
    if(i==n)
    {
        cout<<"element not found";
    }

    
}