/*
 * Name       : Husnain ali 
 * Reg No     : L1S26BSCS0152
 * Assignment : 03 - Pointers
 * Question   : Q3_array_toolkit.cpp
 */
#include <iostream>
using namespace std;

// Function prototypes
void readArray(int arr[], int n);
void printArray(const int* arr, int n);
void orderRange(int* low, int* high);
int countInRange(const int* arr, int n, int low, int high);
const int* findLast(const int* arr, int n, int value);
void rotateLeft(int* arr, int n);

int main()
{
    int arr[20];
    int n, low, high, value;

    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 20)
    {
        cout << "Invalid size!" << endl;
        return 0;
    }

    cout << "Enter the numbers: ";
    readArray(arr, n);

    cout << "Enter range: ";
    cin >> low >> high;

    cout << "Enter value to find: ";
    cin >> value;

    cout << "\nArray: ";
    printArray(arr, n);

    orderRange(&low, &high);

    cout << "\nIn range " << low << " to " << high << ": ";
    cout << countInRange(arr, n, low, high) << endl;

    const int* p = findLast(arr, n, value);

    if (p != nullptr)
    {
        cout << "\nLast " << value << " at position " << (p - arr) + 1 << endl;
    }
    else
    {
        cout << "\n" << value << " not found" << endl;
    }

    rotateLeft(arr, n);

    cout << "\nRotated: ";
    printArray(arr, n);

    return 0;
}

// Read array using arr[i]
void readArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
}

// Print array using moving pointer
void printArray(const int* arr, int n)
{
    const int* p = arr;

    for (int i = 0; i < n; i++)
    {
        cout << *p << " ";
        p++;
    }

    cout << endl;
}

// Swap low and high if low is greater
void orderRange(int* low, int* high)
{
    if (*low > *high)
    {
        int temp = *low;
        *low = *high;
        *high = temp;
    }
}

// Count values using *(arr + i)
int countInRange(const int* arr, int n, int low, int high)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (*(arr + i) >= low && *(arr + i) <= high)
        {
            count++;
        }
    }

    return count;
}

// Find last occurrence using *(arr + i)
const int* findLast(const int* arr, int n, int value)
{
    for (int i = n - 1; i >= 0; i--)
    {
        if (*(arr + i) == value)
        {
            return arr + i;
        }
    }

    return nullptr;
}

// Rotate array using moving pointer
void rotateLeft(int* arr, int n)
{
    int first = *arr;

    for (int* p = arr; p < arr + n - 1; p++)
    {
        *p = *(p + 1);
    }

    *(arr + n - 1) = first;
}
