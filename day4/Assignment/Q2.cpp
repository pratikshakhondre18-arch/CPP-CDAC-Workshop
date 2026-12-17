#include<iostream>
using namespace std;

struct person
{
    private:

    char name[20];
    int age;
    char address[200];

    public:
    void accept()
    {
        cout<<"Enter the name of person:"<<endl;
        cin>>name;

    do
      {  
        cout<<"Enter the Age of person:"<<endl;
        cin>>age;

        if(age<=0)
            cout<<"Enter Valid Age"<<endl;
    
       
       } while (age<=0);
    
        cout<<"Enter the Address:"<<endl;
        cin>>address;

    }

    void display()
    {
        cout<<"Name of person:"<<name<<endl;
        cout<<"Age of person:"<<age<<endl;
        cout<<"Address of person:"<<address<<endl;


    }

};


int main()
{
    struct person p1;
    p1.accept();
    p1.display();

}
