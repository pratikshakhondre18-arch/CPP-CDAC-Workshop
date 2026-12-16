#include <iostream>
bool is_valid_date(int d,int m, int y);

using namespace std;

int main()
{
    int dd,mm,yy;

    cout<<"enter dd--mm--yy: ";

    cin>>dd>>mm>>yy;

    if (is_valid_date(dd,mm,yy))
    {
        cout<<"valid date: "; 
        cout<<dd<<"/"<<mm<<"/"<<yy;


    }
    else
    {
        cout<<"Invalid date";
    }
    return 0;
}
bool is_valid_date(int d,int m, int y)
{
    int months[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if(y<=0)
    return false;
    if(m<1||m>12)
    return false;
    if(y%400==0||(y%4==0&&y%100!=0))
    months[1]=29;
    if(d<1||d>months[m-1])
    return false;

    return true;


}
