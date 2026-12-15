#include<iostream>
//input validation basics

int main()
{
    int age;

    do
    {
        std::cout<<" Enter age=";
        std::cin>>age; 
        
        if(age>=1 && age<=120)
           break;
        else
           std::cout<<"Enter age between 1 and 120"<<std::endl;
    }while(age<1 || age > 120);
        
    std::cout<<"age="<<age<<std::endl;
}