#include<iostream>
using namespace std;

void display(int arr[][3])
{
    for(int row=0;row<3;row++)
        {
            for(int col=0;col<3;col++)
                cout<<" "<<arr[row][col];
            cout<<endl;
        }
}

void print(int (*arr)[3])
{
    for(int row=0;row<3;row++)
        {
            for(int col=0;col<3;col++)
                cout<<" "<<arr[row][col];
            cout<<endl;
        }
}
int main()
{
    int arr[3][3]={10,20,30,11,22,33,555,666,777};
    display(arr);
    print(arr);
}