#include<iostream>
using namespace  std;
#include<typeinfo>

//RTTI
int main()
{
   
    float num1;
    const type_info & type= typeid(num1); 
    string dataType= type.name(); 
    cout<<"Data type of var num1="<<dataType<<endl; 
    
}