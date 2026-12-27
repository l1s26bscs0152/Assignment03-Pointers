
/*
 * Name       : husnain ali 
 * Reg No     : L1S26BSCS0152
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main()
{
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // BUG 1 FIXED: Use & to pass addresses because sortThree accepts pointers.
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // BUG 2 FIXED: Initialize pointer with the address of z.
    // Previously top was an uninitialized pointer.
    int* top = &z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

void swapPtr(int* a, int* b)
{
    // BUG 3 FIXED: Use *a and *b to swap values, not addresses.
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c)
{
    // BUG 4 FIXED: Compare values using * instead of comparing addresses.
    if (*a > *b)
        swapPtr(a, b);

    if (*b > *c)
        swapPtr(b, c);

    // BUG 5 FIXED: Pass existing pointers a and b.
    // Do not use & because they are already pointers.
    if (*a > *b)
        swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c)
{
    // BUG 6 FIXED: Do not modify values through const pointers.
    // Simply calculate and return their sum.
    return *a + *b + *c;
}
