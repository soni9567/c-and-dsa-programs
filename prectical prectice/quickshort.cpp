#include <iostream>
using namespace std;

int partition(int arr[], int low, int high)
{
    int pivot = arr[low];
    int i=low, j=high;
    while (i < j)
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
void Quickshort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pivotindex = partition(arr, low, high);

        Quickshort(arr, low, pivotindex - 1);
        Quickshort(arr, pivotindex + 1, high);
    }
}
int main()
{
    int i, j, n, arr[10];
    cout << "enter a array size : ";
    cin >> n;
    cout << endl
         << "enter a array element : ";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << endl
         << "array elements : ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    Quickshort(arr, 0, n - 1);

    cout<<endl<<"sorted array : ";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}