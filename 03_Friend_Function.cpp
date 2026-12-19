#include <iostream>
using namespace std;

class ATM
{
private:
    int pin = 1234;

public:
    friend void show(ATM a);
};

void show(ATM a)
{
    cout << "ATM PIN: " << a.pin;
}

int main()
{
    ATM am;
    show(am);

    return 0;
}
