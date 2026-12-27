/*
 * Name       : husnain ali 
 * Reg No     : L1S26BSCS0152
 * Assignment : 03 - Pointers
 * Question   :  Q4_price_window.cpp  
 */
 
#include <iostream>
#include <fstream>
using namespace std;

// Function prototypes
int windowSum(const int* start, int len);
const int* highest(const int* first, const int* last);

int main()
{
    ifstream fin("prices.txt");

    if (!fin)
    {
        cout << "prices.txt not found!" << endl;
        return 0;
    }

    int w;

    if (!(fin >> w) || w <= 0)
    {
        cout << "Invalid window size!" << endl;
        fin.close();
        return 0;
    }

    int prices[60];
    int n = 0;

    while (n < 60 && fin >> prices[n])
    {
        n++;
    }

    fin.close();

    if (n < w)
    {
        cout << "Not enough prices!" << endl;
        return 0;
    }

    ofstream fout("windows.txt");

    int bestTotal = 0;
    int bestStart = 0;

    for (int k = 0; k <= n - w; k++)
    {
        int total = windowSum(prices + k, w);

        fout << "Days " << k + 1 << "-" << k + w
             << ": " << total << endl;

        if (k == 0 || total > bestTotal)
        {
            bestTotal = total;
            bestStart = k;
        }
    }

    fout.close();

    const int* p = highest(prices, prices + n - 1);

    int highestDay = (p - prices) + 1;

    cout << "Days read: " << n << endl;

    cout << "\nWindow size: " << w << endl;

    cout << "\nBest window: days "
         << bestStart + 1 << "-" << bestStart + w
         << ", total " << bestTotal << endl;

    cout << "\nAverage in best window: "
         << (double)bestTotal / w << endl;

    cout << "\nHighest price: " << *p
         << " on day " << highestDay << endl;

    return 0;
}

// Calculate sum using moving pointer
int windowSum(const int* start, int len)
{
    int sum = 0;

    for (int i = 0; i < len; i++)
    {
        sum += *start;
        start++;
    }

    return sum;
}

// Find highest price using moving pointer
// If prices are equal, return the earlier day
const int* highest(const int* first, const int* last)
{
    const int* maxPrice = first;

    for (const int* p = first + 1; p <= last; p++)
    {
        if (*p > *maxPrice)
        {
            maxPrice = p;
        }
    }

    return maxPrice;
}
