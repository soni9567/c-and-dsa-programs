#include<iostream>
#include<cstdlib>
#include<ctime>
#include<windows.h>
using namespace std;
int main()
{
    srand(time(0));
    int  n= (rand()%3+1);
    
    
        for(int i=0;i<6;i++)
        {
           for(int j=(rand()%3+1);j<40;j++)
           {
                cout<<" ";
           }
           
           for(int k=(rand()%3+1);k<40;k++)
           {
            cout<<"!"<<" ";
           }
           cout<<endl;
           Sleep(300);
        }
        cout<<"\n\t\t\t\t\tran is so fast stay home \n";
    
    cout<<endl;
    
        for(int i=0;i<6;i++)
        {
           for(int j=(rand()%2+1);j<30;j++)
           {
                cout<<" ";
           }
           
           for(int k=(rand()%2+1);k<30;k++)
           {
            cout<<"!"<<" ";
           }
           cout<<endl;
           Sleep(1000);
        }
        cout<<"\n\n\t\t\t\t\t\tran is slow \n";
    
   
        cout<<"\n\n\t\t\t\t\t\tO";
        cout<<"\n\t\t\t\t\t sun is arsie ";
    
    
   
}