#include<iostream>
using namespace std;

class array
{
   int arr[5];

   public:

   array()
   {
     arr[0]=20;
    arr[1]=21;
    arr[2]=23;
    arr[3]=34;
    arr[4]=56;
  }

  int operator[](int i)
  {
    if(i<0 || i>=5)
    {
        cout<<"Invalid index!";
        exit(0);
    }
    return arr[i];

  }


};

int main()
{
    array a;
    cout<<"Enter the array at index 3:"<<a.operator[](3);
}