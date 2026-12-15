#include<iostream>
#include<iomanip>
int main()
{
     std::cout<<"Hello DKTE"<<std::endl;
     std::cout<<" Hello Students"<<std::endl;
     std::cout<<" Hello Sunbeam"<<std::endl;
    int num1 = 14;
   
    std::cout<<"hex of 14 => "<<std::setbase(16)<<num1<<std::endl; //e
    std::cout<<"oct of 14 => "<<std::setbase(8)<<num1<<std::endl; //16
    std::cout<<"dec of 14 => "<<std::setbase(10)<<num1<<std::endl; //14
    std::cout<<num1<<std::endl;
    std::cout<<std::setw(4)<<num1<<std::endl;
    num1=123; 
    std::cout<<std::setw(6)<<num1<<std::endl;         
    double dvar=123.2345;
    std::cout<<std::setprecision(5)<<dvar<<std::endl;
                                 
    std::cout<<std::setw(6)<<std::setfill('*')<<num1<<std::endl;
    
    std::cout<<std::setw(8)<<std::setfill('#')<<num1<<std::endl;
    
}