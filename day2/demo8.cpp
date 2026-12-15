#include<iostream>
using namespace std;

int main()
{
    int num1=10;
    int * ptr =&num1;

    printf("\n ptr=%u",ptr);
    printf("\n ptr+1=%u",ptr+1);
    printf("\n ptr-1=%u",ptr-1);
}