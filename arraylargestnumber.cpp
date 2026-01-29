//  find largest number in array

#include<iostream>
using namespace std;

int main()
{
    int i,n,arr[10];

    cout<<"enter a array length :  ";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"enter a element : ";
        cin>>arr[i];
    }
    cout<<"all elment of array : \n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    int largestnum;
    largestnum = arr[0];
    for(i=0;i<n;i++)
    {
        if(arr[i]>largestnum)
        {
            largestnum=arr[i];
        }
    }
    cout<<"\narray largest number : "<<largestnum;
}