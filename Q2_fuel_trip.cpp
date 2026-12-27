/*
 * Name       : Husnain ali 
 * Reg No     : L1S26BSCS0152
 * Assignment : 03 - Pointers
 * Question   : Q2_fuel_trip.cpp   
 */

#include <iostream>
using namespace std;

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops);
int tripCost(const int* litres, int price);

int main()
{
    int distance, mileage, tank, price;

    cout << "Enter distance, mileage, tank size and fuel price: ";
    cin >> distance >> mileage >> tank >> price;

    if (distance <= 0 || mileage <= 0 || tank <= 0 || price <= 0)
    {
        cout << "Invalid input!" << endl;
        return 0;
    }

    int litres, stops;

    tripPlan(distance, mileage, tank, &litres, &stops);

    cout << "\nOne way" << endl;
    cout << "\nLitres needed: " << litres << endl;
    cout << "\nRefuel stops: " << stops << endl;
    cout << "\nFuel cost: " << tripCost(&litres, price) << endl;

    tripPlan(distance * 2, mileage, tank, &litres, &stops);

    cout << "\nRound trip" << endl;
    cout << "\nLitres needed: " << litres << endl;
    cout << "\nRefuel stops: " << stops << endl;
    cout << "\nFuel cost: " << tripCost(&litres, price) << endl;

    return 0;
}

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops)
{
    *litres = (distance + mileage - 1) / mileage;
    *stops = (*litres - 1) / tank;
}

int tripCost(const int* litres, int price)
{
    return *litres * price;
}
