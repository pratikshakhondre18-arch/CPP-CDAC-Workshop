
#include <iostream>
using namespace std;

void calculateNetSalary(float basicSalary,
                        float hraPercentage = 20,
                        float daPercentage = 10,
                        float professionalTax = 200,
                        float bonus = 1000)
{
    float hra, da, grossSalary, netSalary;

    hra = (basicSalary * hraPercentage) / 100;

    da = (basicSalary * daPercentage) / 100;

    grossSalary = basicSalary + hra + da;

    netSalary = grossSalary + bonus - professionalTax;

    cout << "\nBasic Salary = " << basicSalary;
    cout << "\nHRA Amount = " << hra;
    cout << "\nDA Amount = " << da;
    cout << "\nGross Salary = " << grossSalary;
    cout << "\nProfessional Tax = " << professionalTax;
    cout << "\nBonus = " << bonus;
    cout << "\nFinal Net Salary = " << netSalary << endl;

    cout << "-----------------------------" << endl;
}

int main()
{
    float basicSalary;

    cout << "Enter Basic Salary: ";
    cin >> basicSalary;

    cout << "\n1. Only Basic Salary";
    calculateNetSalary(basicSalary);

    cout << "\n2. Basic Salary and HRA";
    calculateNetSalary(basicSalary, 25);

    cout << "\n3. Basic Salary, HRA and DA";
    calculateNetSalary(basicSalary, 25, 15);

    cout << "\n4. Basic Salary, HRA, DA and Tax";
    calculateNetSalary(basicSalary, 25, 15, 500);

    cout << "\n5. All Five Arguments";
    calculateNetSalary(basicSalary, 25, 15, 500, 2000);

    return 0;
}
