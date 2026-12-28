#include<iostream>
using namespace std;
class Person
{
    private:
          string name;
          int age;
          string add;
          string con;
    public:
            Person()
            {
               
                name="Om";
                age=23;
                add="Pune";
                con="12345";
                cout<<"Inside the Parameterless constructor of Person class"<<endl;
            }
            //parameterized constructor
            Person(string nm, int ag, string ad, string c)
            {
                name=nm;
                age=ag;
                add=ad;
                con=c;
                cout<<"Inside the parameterized constructor of Person class"<<endl;
            } 

            string getName()
            {
                return name;
            }
            int getAge()
            {
                return age;
            }
            string getAdd()
            {
                return add;
            }
            string getCon()
            {
                return con;
            }
            
            void setName(string nm)
            {
                name=nm; 
                
            }
            void setAge(int ag)
            {
                age=ag;
            }
            void setAdd(string ad)
            {
                add=ad; 
            }
            //mutator or setter function
                   //        "Satish"
            void setCon(string cn)
            {
                con=cn;//"5273" 
            }
};

int main()
{
    
    Person p1; 
    cout<<"Name="<<p1.getName()<<endl;  
    cout<<"Age="<<p1.getAge()<<endl;
     cout<<"Add="<<p1.getAdd()<<endl;
     cout<<"Con="<<p1.getCon()<<endl;
   
    p1.setName("Satish");
    p1.setAge(30);
    p1.setAdd("Kolhapur");
    p1.setCon("5273");

    cout<<"===After Modification==="<<endl;
      cout<<"Name="<<p1.getName()<<endl; 
    cout<<"Age="<<p1.getAge()<<endl;
     cout<<"Add="<<p1.getAdd()<<endl;
   
     cout<<"Con="<<p1.getCon()<<endl;
   

}