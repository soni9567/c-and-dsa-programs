#include<iostream>
#include<windows.h>
using namespace std;

int main()
{
    string s="shubham soni is mca first year student";
  //  char d='s';
     for (int i = 0; i < s.length(); i++) {
        cout << s[i] << flush;
        Sleep(200);             
    }
}