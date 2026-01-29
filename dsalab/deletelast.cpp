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
    ub=ub-1;
    cout<<"\nafter delete array last element : ";
    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }

    // check array last element delete properly or not

    arr[ub]=23;
    ub=ub+1;
    cout<<"\ncheck deletion : ";
    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }

}