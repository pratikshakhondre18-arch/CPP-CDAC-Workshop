#include <iostream>
#include <string>
using namespace std;


int main() {
    string password;
    bool upper = false, lower = false, digit = false;
    cout<<"enter password :";
    cin>>password;
    for(int i=0;i<password.length();i++)
        {
            if(password[i] >= 'A' && password[i] <= 'Z')
                upper=true;
            else if(password[i] >= 'a' && password[i] <= 'z')
                lower=true;
           else if(password[i] >= '0' && password[i] <= '9') 
               digit =true;
            
        }
    if(!upper)
        cout<<"missing uppercase character";
    else if(!lower)
        cout<<"missing lowercase character";
    else if(!digit)
        cout<<"missing digit ";
        else 
        cout<<"password is valid";
    


    return 0;
}