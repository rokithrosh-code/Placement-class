#include <iostream>
using namespace std;

class Calculate
{
public:
    void add(int a, int b)
    {
        cout << a + b << endl;
    }

    int add(int a)
    {
        return a + 2;
    }

    float add(float a, float b)
    {
        return a + b;
    }
};

int main()
{
    Calculate c;

    c.add(11, 2);
    cout << c.add(5) << endl;
    cout << c.add(5.1f, 2.1f) << endl;

    return 0;
}
