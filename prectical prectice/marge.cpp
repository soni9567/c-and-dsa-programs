#include <iostream>
using namespace std;
void margeshort(int arr[],int low,int mid,int high)
{
    int i=low;
    int j=mid+1;
    int b[20];
    int k=0;

    while(i<=mid && j<=high)
    {
        if(arr[i]<=arr[j])
        {
            b[k]=arr[i];
            k++;
            i++;
        }
        else
        {
            b[k]=arr[j];
            k++;
            j++;
        }
    }
    if(i>=mid)
    {
        while(j<=high)
        {
            b[k]=arr[j];
            k++;
            j++;
        }
    }
    if(j>=high)
    {
        while(i<=mid)
        {
            b[k]=arr[i];
            k++;
            i++;
        }   
    }

    for(int index=0;index<k;index++)
    {
        arr[low+index]=b[index];
    }
}
void marge(int arr[],int low,int high)
{
    if(low<high)
    {
        int mid = (low+high)/2;
        marge(arr,low,mid);
        marge(arr,mid+1,high);
        margeshort(arr,low,mid,high);
    }
}
int main()
{
    int i,n,arr[20];
    cout<<"enter a array size : ";
    cin>>n;

    cout<<endl<<"enter a array element : ";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<endl<<"array all element : ";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    marge(arr,0,n-1);

    cout<<endl<<"sorted array : ";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}