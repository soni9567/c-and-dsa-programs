#include<iostream>
using namespace std;
int main()
{
    int lb,ub,value,arr[10];
    cout<<"enter a array size :";
    cin>>ub;

    for(lb=0;lb<ub;lb++)
    {
        cout<<"enter array "<<lb+1<<" value : ";
        cin>>arr[lb];
    }
    cout<<"\narray all elemnt : ";
    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }
    cout<<"\nenter a new value : ";
    cin>>value;
    arr[ub]=value;
    ub=ub+1;
    cout<<"\narray after add new element : ";
    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }

}