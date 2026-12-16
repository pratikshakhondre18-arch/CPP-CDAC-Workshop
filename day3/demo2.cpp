#include<iostream>
using namespace std;
//1. Accessing an array elements using Pointer notation
int main()
{
  
        
    int arr[5]={10, 20 , 30 ,40, 50};
   
    
    cout<<"1st ele of array= "<<*(arr+0)<<endl;
   
    cout<<" 3rd ele of array= "<<*(arr+1)<<endl;
   
    cout<<" 3rd ele of array= "<<*(arr+2)<<endl;
    cout<<" 4th ele of array= "<<*(arr+3)<<endl; 
    cout<<" 5th ele of array= "<<*(arr+4)<<endl;
    
   
}