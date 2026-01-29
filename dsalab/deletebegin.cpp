#include<iostream>
using namespace std;
int main()
{
    int lb,ub,arr[100];
    cout<<"enter a array size : ";
    cin>>ub;
    for(lb=0;lb<ub;lb++)
    {
        cout<<"enter array "<<lb+1<<" element : ";
        cin>>arr[lb];
    }
    cout<<"\narray all element : ";
    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }

    for(int k=0;k<ub;k++)
    {
        arr[k]=arr[k+1];
    }

    ub=ub-1;

    cout<<"\narray first element deleted : ";

    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }

}