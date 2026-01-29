#include<iostream>
using namespace std;
int main()
{
    int k,lb,ub,value,index,arr[100];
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

    cout<<"\nenter index where you want to add value :";
    cin>>index;
    
    cout<<"\nenter a new value : ";
    cin>>value;

    for(lb=0;lb<ub;lb++)
    {
        if(arr[lb]==index)
        {
            break;
        }
    }

    for(k=ub-1;k>=index;k--)
    {
        arr[k+1]=arr[k];
    }

    arr[index]=value;
    ub=ub+1;

    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }

}