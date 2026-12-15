#include<iostream>

int main()
{
    int month;

    // validate the value of month
    do
    {
        std::cout<<" Enter month="<<std::endl;
        std::cin>>month; 
        
        if(month>=1 && month<=12)
           break;
        else
           std::cout<<"Invalid value of month reenter"<<std::endl;
    }while(month<1 || month > 12);
         
    std::cout<<"month="<<month<<std::endl;
}