#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;
    int n,top=0;
    cout<<"enter a size : ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int x;
        cout<<"enter a element : ";
        cin>>x;
        v.push_back(x);
        top++;
    }

    for(int i=0;i<v.
        size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl<<"top : "<<top;
}