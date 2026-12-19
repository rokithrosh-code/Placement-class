#include <iostream>
using namespace std;

class Hall
{
public:
    Hall()
    {
        cout << "Bye" << endl;
    }

    Hall(int a)
    {
        cout << "Hello" << endl;
    }

    Hall(int a, int b)
    {
        cout << a + b << endl;
    }
};

int main()
{
    Hall h1;
    Hall h2(5);
    Hall h3(5, 6);

    return 0;
}
