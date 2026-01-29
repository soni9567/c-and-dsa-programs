#include <iostream>
using namespace std;

class student
{
    string name;
    string roll_no;

public:
    student()
    {
    }
    void insert()
    {
        cout << endl
             << "enter a name : ";
        cin >> name;
        cout << endl
             << "enter a student roll number : ";
        cin >> roll_no;

        cout << endl
             << "--------------------------------------";
    }
    void display()
    {
        cout << endl
             << "student name is : " << name;
        cout << endl
             << "student roll number is : " << roll_no;
    }
};
int main()
{
    int totalstudent;
    cout << endl
         << "enter a total number of student : ";
    cin >> totalstudent;

    student *a = new student[totalstudent];
    
    for(int i=0;i<totalstudent;i++)
    {
        a[i].insert();
    }
    for(int i=0;i<totalstudent;i++)
    {
        a[i].display();
    }
}