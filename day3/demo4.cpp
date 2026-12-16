#include<iostream>
using namespace std;


void print(int * ptr) 
{
    for(int i=0; i<5 ;  i++)
        cout<<" "<<ptr[i]; 
}

void display(int arr[])
{
     for(int i=0; i<5 ;  i++)
        cout<<" "<<arr[i];
    cout<<"in display() size of arr="<<sizeof(arr)<<endl;
}                                                      
int main()
{
  
    int arr[5]={10, 20 , 30 ,40, 50};
      print(arr);
  cout<<"in main() size of arr="<<sizeof(arr)<<endl; 
    display(arr);
}