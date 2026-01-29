// delete element at specific index
#include<iostream>
using namespace std;
int main()
{
    int lb,ub,number,index,arr[100];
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

    cout<<"\nenter number which element you want delete : ";
    cin>>number;

    for(lb=0;lb<ub;lb++)
    {
        if(arr[lb]==number)
        {
            index=lb;
            break;
        }
    }

    for(int k=index;k<ub;k++)
    {
        arr[k]=arr[k+1];
    }

    ub=ub-1;

    cout<<"\narray after delete element : ";

    for(lb=0;lb<ub;lb++)
    {
        cout<<arr[lb]<<" ";
    }
}