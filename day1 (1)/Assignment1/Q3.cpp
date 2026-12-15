#include<iostream>
//input validation basics

int main()
{
    int balance;
    int amount;

    do
    {
        std::cout<<" Enter Account Balance=";
        std::cin>>balance; 

        std::cout<<"Enter Withdrawal Amount=";
        std::cin>>amount;
        
        if(amount>0 && amount<=balance && amount%100==0)
    
           break;

        else
    
           std::cout<<"Error: Withdrawal amount must be greater than zero"<<std::endl;
    
    }while(balance>0);
    int result = balance-amount;

   
    std::cout<<"Withdrawal Successful!"<<std::endl;
    std::cout<<"Withdrawal Amount:Rs."<<amount<<std::endl;
    std::cout<<"Remaining Balance:Rs."<<result<<std::endl;

    return 0;
}