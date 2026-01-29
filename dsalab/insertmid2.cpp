#include<iostream>
using namespace std;
int main()
{
    int k,lb,ub,num,value,leftindex,arr[10];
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

    cout<<"\nenter value where to you add new value in next postion :";
    cin>>num;

    for(lb=0;lb<ub;lb++)
    {
        if(arr[lb]==num)
        {
            leftindex=lb;
            break;
        }
    }

    for(k=ub-1;k>leftindex;k--)
    {
        arr[k+1]=arr[k];
    }

    arr[leftindex+1]=value;
    ub=ub+1;

    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }

}