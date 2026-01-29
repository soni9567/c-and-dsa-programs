#include<iostream>
#include<cstdlib>
#include<ctime>
#include<windows.h>
using namespace std;
class tosh
{
    public:
    tosh()
    {
        srand(time(0));
        int num;
        num=(rand()%2+1);
        cout<<"had "<<endl<<endl;
        Sleep(500);
        cout<<"tail "<<endl<<endl;
        Sleep(500);
        cout<<"had "<<endl<<endl;
        Sleep(500);
        cout<<"tail "<<endl<<endl;
        Sleep(500);

        cout<<endl;
        cout<<(num==1 ?"tosh is tail team 2 is win team 2 is bating" : "thosh is had team 1 is wind team one is bating")<<endl<<endl<<endl;


    }
};
int main()
{
    tosh obj;
}