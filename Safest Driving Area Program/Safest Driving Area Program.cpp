/*Write a modular, procedural program that determines and displays which geographic regions
within a major city had the fewest reported automobile accidents last year. The program must
prompt the user for the number of regions, the names of the regions, and the number of accidents
per region, determine which region had the lowest number of accidents, and display the results.*/

#include <iostream>
#include <string>
using namespace std;

const string North = "North",
South = "South",
East = "East",
West = "West";

double inputValidate(double);
int getNumAccidents(string);
void findLowest(double, double, double, double);
void checkIfSmallest(double, double, double, double, string);

int main()
{
    double N_total,
        S_total,
        E_total,
        W_total;

    N_total = getNumAccidents(North);
    S_total = getNumAccidents(South);
    E_total = getNumAccidents(East);
    W_total = getNumAccidents(West);

    findLowest(N_total,
        S_total,
        E_total,
        W_total);

    return 0;
}

double inputValidate(double num)
{
    while (!(cin >> num) || num < 0)
    {
        cout << "Error. An integer above 0 must be entered: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    return num;
}

int getNumAccidents(string region)
{
    double num{};
    cout << "What is the number of automobile accidents\n"
        << "reported in the " << region << " region during\n"
        << "the last year? ";

    num = inputValidate(num);

    cout << endl;

    return num;
}

void findLowest(double N_total,
    double S_total,
    double E_total,
    double W_total)
{
    cout << "The region with the smallest accident\n"
        << "total is ";

    checkIfSmallest(N_total, S_total, E_total, W_total, North);
    checkIfSmallest(S_total, N_total, E_total, W_total, South);
    checkIfSmallest(E_total, N_total, S_total, W_total, East);
    checkIfSmallest(W_total, N_total, S_total, E_total, West);

    cout << endl << endl;
}

void checkIfSmallest(double total1,
    double total2,
    double total3,
    double total4,
    string region)
{
    if (total1 < total2)
    {
        if (total1 < total3)
        {
            if (total1 < total4)
            {
                cout << region << ", with it's total\n"
                     << "being " << total1 << '.';
            }
        }
    }
}