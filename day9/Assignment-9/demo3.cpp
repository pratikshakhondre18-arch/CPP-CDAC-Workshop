#include<iostream>
using namespace std;

int main()
{
    int *ptr=new int[5];

    for(int i=0;i<5;i++)
        cout<<" "<<ptr[i];
        ptr[0]=10;
        ptr[1]=20;
        ptr[2]=30;
        ptr[3]=40;
        ptr[4]=50;

        cout<<endl<<"==After modification=="<<endl;
        for(int i=0;i<5;i++)
            cout<<" "<<ptr[i];
        delete [] ptr;
    
}
