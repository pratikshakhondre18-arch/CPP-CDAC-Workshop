#include<iostream>
using namespace std;

int main()
{
    int num1;
    cout<<"Enter the valid input:";
    while(!(cin>>num1))
    {
        cout<<"Invalid input!,pls inter the valid input=";
        cin.clear();
        cin.ignore(2147483647,'\n');
    }

    cout<<"You entered:"<<num1<<endl;
    return 0;
}