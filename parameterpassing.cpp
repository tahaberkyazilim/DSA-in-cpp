// Parameter Passing Methods

#include <iostream>

// Call by value: x and y are copies, so swapping them does not change the arguments.
void swapByValue(int x, int y)
{
    int temp = x;
    x = y;
    y = temp;
}

// Call by address: pointers contain the arguments' addresses.
// Dereferencing them (*x, *y) accesses and changes the original variables.
void swapByAddress(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Call by reference: x and y are aliases (nickname) for the original variables.
void swapByReference(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

int main()
{
    int a = 10;
    int b = 20;

    std::cout << "Before call by value:    a = " << a << ", b = " << b << '\n';
    swapByValue(a, b);
    std::cout << "After call by value:     a = " << a << ", b = " << b
              << " (unchanged)\n\n";

    std::cout << "Before call by address:  a = " << a << ", b = " << b << '\n';
    swapByAddress(&a, &b); // & passes each variable's address.
    std::cout << "After call by address:   a = " << a << ", b = " << b << "\n\n";

    std::cout << "Before call by reference: a = " << a << ", b = " << b << '\n';
    swapByReference(a, b);
    std::cout << "After call by reference:  a = " << a << ", b = " << b << '\n';
}