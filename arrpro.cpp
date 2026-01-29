#include <iostream>
#include <vector>
using namespace std;

void linearsearch()
{
    vector<int> v={34,54,22,45,21,45};
    int i;
    cout<<endl<<"normal array : ";
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    int key;
    cout<<endl<<"enter a search element : ";
    cin>>key;

    for(i=0;i<v.size();i++)
    {
        if(v[i]==key)
        {
            cout<<endl<<"element foud at index is : "<<i;
            break;
        }
    }
    if(i==v.size())
    {
        cout<<endl<<"element not found ";
    }
}

void binerysearch()
{
    vector<int> v={34,54,22,45,21,100};
    int i,j,mid,l,h,temp;
    l=0;
    h=v.size()-1;
    mid = (l+h)/2;
    cout<<endl<<"normal array : ";
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl<<"sorted array : ";
    for(i=0;i<v.size();i++)
    {
        for(j=i+1;j<v.size();j++)
        {
            if(v[i]>v[j])
            {
                temp=v[i];
                v[i]=v[j];
                v[j]=temp;
            }
        }
    }
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    int key;
    cout<<endl<<"enter which element you want to search : ";
    cin>>key;
    for(i=0;i<v.size();i++)
    {
        if(v[mid]==key)
        {
            cout<<endl<<"element found at index : "<<mid;
            break;
        }
        else if(v[mid]>key)
        {
            mid=mid-1;
        }
        else if(v[mid]<key)
        {
            mid=mid+1;
        }
    }
    if(i==v.size())
    {
        cout<<endl<<"element not found ";
    }

}

void boublesort()
{
    vector<int> v={34,54,22,45,21,100};
    int i,j,temp;
    cout<<endl<<"normal array : ";
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl<<"sorted array : ";
    for(i=0;i<v.size();i++)
    {
        for(j=0;j<v.size()-i;j++)
        {
            if(v[j]>v[j+1])
            {
                temp = v[j];
                v[j]=v[j+1];
                v[j+1]=temp;
            }
        }
    }
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
}

void insertionsort()
{
    vector<int> v={34,54,22,45,21,100};
    int i,j,temp;
    cout<<endl<<"normal array : ";
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl<<"sorted array : ";
    for(i=1;i<v.size();i++)
    {
        temp = v[i];
        for(j=i-1;j>=0;j--)
        {
            if(v[j]>temp)
            {
                v[j+1]= v[j];
               v[j] = temp;
            }
        }
    }
    for(i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
}

int main()
{
    int choice;
    cout<<endl<<"enter 1 for linear search";
    cout<<endl<<"enter 2 for binery search";
    cout<<endl<<"enter 3 for bouble sorting ";
    cout<<endl<<"enter 4 for insertion sorting ";
    cout<<endl<<endl<<"select which opertaion you want to perform on array : ";
    cin>>choice;
    switch(choice)
    {
        case 1 : linearsearch();
                break;
        case 2 : binerysearch();
                break;
        case 3 : boublesort();
                break;
        case 4 : insertionsort();
                break;
    }
}