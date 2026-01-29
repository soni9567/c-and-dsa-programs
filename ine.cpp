#include<iostream>
using namespace std;
int main()
{
    int n,i,j,mid,value,leftindex,arr[100];
    cout<<"Enter a Array size : ";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"Enter Array "<<i+1<<" element :";
        cin>>arr[i];
    }
    cout<<"\nArray all element :\n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<"\nEnter a mid value :";
    cin>>mid;
    cout<<"Enter a value ";
    cin>>value;

    leftindex=-1;

    for(i=0;i<n;i++)
    {
        if(arr[i]==mid)
        {
            leftindex=i;
            break;
        }
    }
    for(j=n-1;j>leftindex;j--)
    {
        arr[j+1]=arr[j];
    }
    arr[leftindex+1]=value;
    cout<<"\nArray elemnt After insertion :\n";
    for(i=0;i<n+1;i++)
    {
        cout<<arr[i]<<" ";
    }

}