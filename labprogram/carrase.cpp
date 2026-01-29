#include<iostream>
#include<cstdlib>
#include<ctime>
#include<windows.h>
using namespace std;
int main()
{
    cout<<"bike rase is start \n";
    srand(time(0));

    int n=(rand()%2+1);
    int i,j;

    if(n==1)
    {
        for(i=(rand()%2+1);i<10;i++)
        {
            for(j=(rand()%2+1);j<=i;j++)
            {
                cout<<"->";
                Sleep(1000);
            }
            cout<<endl;
             cout<<"->";
            Sleep(1000);
        }
    }
    else 
    {
        for(i=(rand()%2+1);i<10;i++)
        {
            for(j=(rand()%2+1);j<2;j++)
            {
                cout<<"->";
                Sleep(1000);
            }
            cout<<endl;
             cout<<"->";
            Sleep(1000);
        }
    }

     if(n==1)
        {
            cout<<"\nbike1 winner";
            return 0;
        }
        else if(n==2)
        {
            cout<<"\nbike2 winner";
            return 0;
        }
     
    
}