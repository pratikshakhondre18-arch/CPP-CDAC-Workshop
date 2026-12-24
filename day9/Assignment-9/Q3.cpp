
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Product
{
private:
    int productId;
    string productName;
    double price;
    int quantity;

public:
    Product(int id, string name, double p, int q)
    {
        productId = id;
        productName = name;
        price = p;
        quantity = q;
    }

    void displayProduct()
    {
        cout << productId << " " << productName << " "
             << price << " " << quantity << endl;
    }

    double calculateTotalPrice()
    {
        return price * quantity;
    }

    void updateQuantity(int q)
    {
        quantity = q;
    }
};

int main()
{
    int testCase, id, quantity, newQuantity;
    string name;
    double price, total;

    cin >> testCase;
    cin >> id;
    cin.ignore();

    getline(cin, name);

    cin >> price >> quantity;

    Product *p = new Product(id, name, price, quantity);

    total = p->calculateTotalPrice();

    cout << "Initial Total = ";
    if(total == (long long)total)
        cout << (long long)total << endl;
    else
        cout << fixed << setprecision(2) << total << endl;

    cin >> newQuantity;

    p->updateQuantity(newQuantity);

    total = p->calculateTotalPrice();

    cout << "Updated Total = ";
    if(total == (long long)total)
        cout << (long long)total << endl;
    else
        cout << fixed << setprecision(2) << total << endl;

    delete p;
    p = nullptr;

    return 0;
}
