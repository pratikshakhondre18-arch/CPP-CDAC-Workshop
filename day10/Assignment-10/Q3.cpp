#include<iostream>
using namespace std;

class Student
{
    private:

        int studentId;
        string studentName;
        double marks;
    
    public:

        Student(int Id,string name,double mk)
        {
            studentId=Id;
            studentName=name;
            marks=mk;
           
        }

        bool operator==(Student &s2)
        {
            if(this->marks==s2.marks)
            {
                return true;
            }
            return false;
        }

        void accept()
        {
            cin>>studentId;
            cin>>studentName;
            cin>>marks;

        }

        void display()
        {
            cout<<studentId;
            cout<<studentName;
            cout<<marks;
        }
};

int main()
{
    int id;
    double marks1,marks2;
    string name;

    cout<<"===Student-1==="<<endl;
    cout<<"Enter ID of student1:";
    cin>>id;

    cout<<"Enter name of the student1:";
    cin>>name;

    cout<<"Enter the marks of student 1: ";
    cin>>marks1;

     cout<<"===Student-2==="<<endl;
    cout<<"Enter ID of student2:";
    cin>>id;

    cout<<"Enter name of the student2:";
    cin>>name;

    cout<<"Enter the marks of student 2: ";
    cin>>marks2;

    Student s1(id,name,marks1);
    Student s2(id,name,marks2);

    if(s1==s2)
    {
        cout << "Both students have equal marks";
    }
    else
    {
        cout << "Students have different marks";
    }
}