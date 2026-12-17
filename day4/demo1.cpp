#include<iostream>
#include<cstring>
using namespace std;

int mystrlen(char * s1)
{
    int count=0;
    for(int i=0;s1[i]!='\0';i++)
    {
        count++;
    }
   return count; 
}


int main()
{
    char s1[]={'A','B','C','D','\0'};
    cout<<"string:"<<s1<<endl;
    
   int res = mystrlen(s1);
   cout<<"length of string:"<<res;

   cout<<"size of string:"<<sizeof(s1)<<endl;
   char s2[10];

   strcpy(s2,s1);
   cout<<"string s1 copy in srting s2:"<<s2<<endl;

   cout<<"lenght of string:"<<strlen(s1)<<endl;

}