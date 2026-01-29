#include<iostream>
using namespace std;

int  marge(int *a,int low,int mid,int high)
{
    int i=low;
    int j=mid+1;
    int b[100];
    int k=0;
    while(i<=mid && j<=high)
    {
        if(a[i]<=a[j])
        {
            b[k]=a[i];
            i++;
            k++;
        }
        else
        {
            b[k]=a[j];
            j++;
            k++;
        }
    }
    if(i>mid)
    {
        while(j<=high)
        {
            b[k]=a[j];
            j++;
            k++;
        }
    }
    else if(j>high)
    {
        while(i<=mid)
        {
            b[k]=a[i];
            i++;
            k++;
        }
    }

    for(int index=0;index<k;index++)
    {
        a[low+index]=b[index];
    }
    
}
void margeshort(int *a,int low,int high)
{
    
    if(low<high)
    {
        int mid = (low+high)/2;
        margeshort(a,low,mid);
        margeshort(a,mid+1,high);
        marge(a,low,mid,high);
    }
}
int main()
{
    int n,a[100];
    cout<<"enter array size : ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"enter array "<<i+1<<" element : ";
        cin>>a[i];
    }
    cout<<"\narray all elements : ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }

    cout<<"\nshoted array :";

    margeshort(a,0,n-1);

    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
   
    return 0;
}