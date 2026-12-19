#include <iostream>
using namespace std;

class College
{
public:
    void display()
    {
        cout << "College Name: ABC College" << endl;
    }
};

class Student1 : public College
{
public:
    void show1()
    {
        cout << "Student 1" << endl;
    }
};

class Student2 : public College
{
public:
    void show2()
    {
        cout << "Student 2" << endl;
    }
};

int main()
{
    Student1 s1;
    Student2 s2;

    s1.display();
    s1.show1();

    s2.display();
    s2.show2();

    return 0;
}
