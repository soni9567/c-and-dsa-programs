#include<iostream>
using namespace std;
int partition(int *arr,int low,int high)
{
    int pivot=arr[low];
    int i=low;
    int j=high;

    while(i<j)
    {
        while(arr[i]<=pivot && i<=high-1)
        {
            i++;
        }
        while(arr[j]>pivot && j>=low+1)
        {
            j--;
        }
        if(i<j)
        {
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[j],arr[low]);

    return j;
}

void quickshort(int *arr,int low,int high)
{
    if(low < high)
    {
        int pivotindex=partition(arr,low,high);

        quickshort(arr,low,pivotindex-1);
        quickshort(arr,pivotindex+1,high);
    }
}
int main()
{
    int arr[10];
    int n;
    cout<<"enter a array size : ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"enter a "<<i+1<<" value : ";
        cin>>arr[i];
    }
    cout<<"\narray element :\n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    quickshort(arr,0,n-1);

    cout<<"\nsorted array : \n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}