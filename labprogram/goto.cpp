#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter a number :";
    cin>>n;
    if(n==123)
    {
        goto valid;
        
    }
    else{
        goto invalid;
    }

     valid:cout<<"your number is valid";
     goto end;

     invalid:cout<<"your number is invalid";
      end:

      return 0;

}
