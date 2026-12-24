#include<iostream>
#include<iomanip>
using namespace std;

class student{
    int *marks;
    int n;
    
    public:
    
    student(int size){
        n=size;
        marks= new int[n];
        
    }
    
   void acceptMarks()
{
    for(int i = 0; i < n; i++)
    {
        cin >> marks[i];
    }
}

int calculateTotal()
{
    int total = 0;

    for(int i = 0; i < n; i++)
    {
        total += marks[i];
    }

    return total;
}

float calculateAverage()
{
    return (float)calculateTotal() / n;
}

int HighestMarks()
{
    int highest = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];
    }

   return highest;
}

int LowestMarks()
{
    int lowest = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] < lowest)
            lowest = marks[i];
    }

       return lowest; 
}
   ~student()
   {
       delete[] marks;
   }
};

int main()
{
    int ch, n;

    cin >> ch;
    cin >> n;
    
    if(n<=0)
        return 0;
        
    student c1(n);
    c1.acceptMarks();

   
    cout << "Total Marks = " << c1.calculateTotal()<< endl;

    cout << fixed << setprecision(2);
    cout << "Average Marks = "<< c1.calculateAverage() << endl;

     cout << "Highest Marks = " <<c1.HighestMarks() << endl;
     cout << "Lowest Marks = " << c1.LowestMarks() << endl;

    return 0;
}
