#include <iostream>
using namespace std;

int x = 100; // Global variable

void show()
{
    int y = 20; // Local variable
    cout << x << " " << y;
}

int main()
{
    show();
    return 0;
}