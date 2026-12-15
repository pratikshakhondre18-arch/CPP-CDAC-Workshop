#include<iostream>
using namespace std;

int main()
{
    int num1=20;
    int * ptr=&num1;

    int **dptr=&ptr;

    printf("\n dptr=%u",dptr);
    printf("\nvalue at dptr:",*dptr);
    printf("\n value at value at dptr=%u",**dptr);
}