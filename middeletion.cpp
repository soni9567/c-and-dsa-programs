#include<iostream>
using namespace std;
int main()
{
    int i,j,n,deleteelement,arr[100];
    cout<<"enter a Array Size :";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"enter array "<<i+1<<" element : ";
        cin>>arr[i];
    }
    cout<<"\narray all element : ";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    // deletion in Array 
    cout<<"\nenter a delete element in Array :";
    cin>>deleteelement;

    int leftindex=-1;

    for(i=0;i<n;i++)
    {
        if(arr[i]==deleteelement)
        {
            leftindex=i;
            break;
        }
    }
    for(j=leftindex;j<n;j++)
    {
        arr[j]=arr[j+1];
    }
    if(n>0)
    {
        n--;
    }
    cout<<"\nafter a delete element :\n";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}