#include<iostream>
using namespace std;

class test
{
    private:

    static int count;
    int temp;

    public:

    test()
    {
        temp=10;
    }

    void print()
    {
        cout<<"count="<<++count<<endl;
        cout<<"temp="<<++temp<<endl;
    }

    static void hi()
    {
        cout<<"Hi Pratiksha..!"<<endl;
    }

    static void display()
    {
        cout<<"cout="<<count<<endl;
        hi();
    }
};

int test::count=10;

int main()
{
    test::display();
    test t1;
    t1.display();   
}