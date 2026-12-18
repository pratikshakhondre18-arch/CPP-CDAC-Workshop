#include <iostream>
using namespace std;

namespace Company
{
    namespace hrDepartment
    {
        void hrOperations()
        {
            cout << "Recruitment Operations are going on" << endl;
        }
    }

    namespace technicalDepartment
    {
        void techOperations()
        {
            cout << "Technical Operations are going on" << endl;
        }
    }

    namespace financeDepartment
    {
        void financeOperations()
        {
            cout << "Finance Operations are going on" << endl;
        }
    }
}

int main()
{
    Company::hrDepartment::hrOperations();

    Company::technicalDepartment::techOperations();

    Company::financeDepartment::financeOperations();

    return 0;
}