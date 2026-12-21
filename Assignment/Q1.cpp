#include <iostream>
using namespace std;

int calculateArea(int s)
{
    return s * s;
}

int calculateArea(int l, int b)
{
    return l * b;
}

double calculateArea(double r)
{
    return 3.14 * r * r;
}

int main()
{

    int ch;
    
    cin>>ch;
    
    switch(ch)
    {
        case 1:
            int s;
            cin>>s;
           
            cout<<"Area of Square = "<<calculateArea(s)<<endl;
            break;
            
        case 2:
            int l,b;
            cin>>l>>b;
          
             cout<<"Area of Rectangle = "<<calculateArea(l, b)<<endl;
             break;
             
        case 3:
           double r;
           cin>>r;
            cout<<"Area of Circle = "<<calculateArea(r)<<endl;
            break;
        
        case 4:
            int s1;
            cin>>s1;
           
            cout<<"Area of Square = "<<calculateArea(s1)<<endl;
            break;
            
        
         case 5:
           double r1;
           cin>>r1;
            cout<<"Area of Circle = "<<calculateArea(r1)<<endl;
            break;    
        
            
    
    }    

    return 0;
}