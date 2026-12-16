#include <iostream>
using namespace std;

void reverse(int a[], int n)
{
    int i = 0, temp;

    do
    {
        if(i < n/2)
        {
            temp = a[i];
            a[i] = a[n-1-i];
            a[n-1-i] = temp;
        }

        i++;

    } while(i < n/2);
}

int main()
{
    int a[100], n, i = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    if(n <= 0 || n > 100)
    {
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter array elements:" << endl;

    do
    {
        cin >> a[i];
        i++;

    } while(i < n);

    cout << "Original array:" << endl;

    i = 0;

    do
    {
        cout << a[i] << " ";
        i++;

    } while(i < n);

    reverse(a, n);

    cout << "\nReversed array:" << endl;

    i = 0;

    do
    {
        cout << a[i] << " ";
        i++;

    } while(i < n);

    return 0;
}