#include<iostream>
using namespace std;
//1. Accessing an array elements using Pointer notation
int main()
{
  
        
    int arr[5]={10, 20 , 30 ,40, 50};
    


  
     int * ptr= arr;
    
     printf("\n ptr= %u",ptr);
     printf("\n value at ptr= %u",*ptr);
     ptr++;
    
     printf("\n ptr= %u",ptr);
     printf("\n value at ptr= %u",*ptr);
    
     ptr=ptr+2;
    
     printf("\n ptr= %u",ptr);
     printf("\n value at ptr= %u",*ptr);
    



}