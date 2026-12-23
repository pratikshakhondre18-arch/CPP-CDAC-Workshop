
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Car
{
private:
    string licensePlateNo;
    string carName;
    string brand;
    double price;

public:
    Car()
    {
        // Constructor
    }

    void accept()
    {
       
        cin >> licensePlateNo;
        
        cin >> carName;
       
        cin >> brand;
       
        cin >> price;
       
    }

    void display()
    {
        double discount, finalPrice;

        if (price >= 1000000)
            discount = price * 0.10;
        else
            discount = price * 0.05;

        finalPrice = price - discount;

         cout << fixed << setprecision(0);

       cout<<" "; cout << "Discount = ";

        cout <<discount << endl;

        cout << "Final Price = ";

        cout << finalPrice << endl;
    }

    ~Car()
    {
        // Destructor
    }
};

void printIndian(long long n)
{
    string s = to_string(n);
    int len = s.length();

    if (len <= 3)
    {
        cout << s;
        return;
    }

    cout << s.substr(0, len - 3);

    cout << "," << s.substr(len - 3);
}

int main()
{
    int ch;
    cin>>ch;
    
    Car *c = new Car();

    c->accept();

      double price;
    // Price is calculated inside display().
    c->display();

    delete c;

    return 0;
}
