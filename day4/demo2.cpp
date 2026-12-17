#include<iostream>
#include<cstring>
using namespace std;

void mystrlwr(char * s1)
{
    
    for(int i=0;s1[i] !='\0'; i++)
    {
        if(s1[i]>=65 && s1[i]<=90)
            s1[i]=s1[i]+32;
    }
   cout<<s1;
}



int main()
{
    char str[]={'A','B','C','D','\0'};
    cout<<"string:"<<str<<endl;

    cout<<"string in lower case:"<<endl;
    mystrlwr(str);
    
}