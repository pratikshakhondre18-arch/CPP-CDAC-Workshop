#include <iostream>
using namespace std;

int main()
{
    int a[3][3], b[3][3], result[3][3];
    int i, j;

    cout << "Enter elements of Matrix A:" << endl;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cin >> a[i][j];
        }
    }

    cout << "Enter elements of Matrix B:" << endl;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cin >> b[i][j];
        }
    }

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }

    cout << "\nResultant Matrix:" << endl;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << result[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}