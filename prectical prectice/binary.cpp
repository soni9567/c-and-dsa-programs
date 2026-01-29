#include <iostream>
using namespace std;

class op
{
    string name;
    string marks;

public:
    op()
    {
    }
    op(string na, string mar)
    {
        name = na;
        marks = mar;
        cout << endl
             << "name is : " << name;
        cout << endl
             << "student marks is : " << marks;
    }
    op operator+(op c)
    {
        op temp;
        temp.name = c.name + name;
        temp.marks = c.marks + marks;

        return temp;
    }
    void display()
    {
        cout << endl
             << "student name : " << name;
        cout << endl
             << "marks : " << marks;
    }
};
int main()
{
    op o1("shubham", "50"), o2("shivam", "90"), o3;
    o3 = o1 + o2;
    o3.display();
}
