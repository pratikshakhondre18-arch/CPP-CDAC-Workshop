#include <iostream>
using namespace std;

inline float calculateSI(float p, float r, float t)
{
    return (p * r * t) / 100;
}

int main()
{
    float principal, rate, time, si;

    cout << "Enter principal amount: ";
    cin >> principal;

    cout << "Enter rate: ";
    cin >> rate;

    cout << "Enter time: ";
    cin >> time;

    si = calculateSI(principal, rate, time);

    cout << "Simple Interest = " << si << endl;

    return 0;
}