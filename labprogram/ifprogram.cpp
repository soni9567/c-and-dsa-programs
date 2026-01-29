#include<iostream>
using namespace std;
int main()
{
    char a;
    int amount,offeramount,bil;
     offeramount=600;
    cout<<"select your branch :";
    cout<<"\nj=jagatpura , s=sitapura , m=mansarover :  ";
    cin>>a;
    cout<<"\nenter your amoumt :";
    cin>>amount;
    if(a=='j' || a=='s')
    {
        if(amount>600)
        {
         cout<<"offer Avelabile \n";
        cout<<"offer Amount is aplied your ";
        bil=amount-offeramount;
        cout<<"final bill : "<<bil;
        }
        else
        {
            cout<<"your Amount less then 600 offer not aplied";
        }
    }
    else
    {
        cout<<"offer not Available in mansarover ";
    }
}