#include <bits/stdc++.h>
using namespace std;

int partition(int *arr, int low, int high)
{
    int pivot = arr[low];
    int i = low;
    
    int j = high;
    while (i < j)
    {
        while (arr[i] <= pivot && i <= high - 1)
            i++;
        while (arr[j] > pivot && j >= low + 1)
            j--;
        if (i < j)
            swap(arr[i], arr[j]);
    }

    swap(arr[j],arr[low]);;

    return j;
}

void QuickSort(int *arr, int low, int high)
{
    if (low < high)
    {

        int pivotIndex=partition(arr,low,high);
        QuickSort(arr,low,pivotIndex-1);
        QuickSort(arr,pivotIndex+1,high);
    }
}

int main()
{

    int arr[] = {4, 6, 1, 3, 5, 7, 9};
    int size = 7;


   cout<<"Before sorting"<<endl;
   for(int i=0;i<size;i++)cout<<arr[i]<<" ";


    QuickSort(arr,0,size-1);

     cout<<endl<<"After sorting"<<endl;
   for(int i=0;i<size;i++)cout<<arr[i]<<" ";

    return 0;
}