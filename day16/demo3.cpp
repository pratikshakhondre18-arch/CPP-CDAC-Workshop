#include<iostream>
#include<list>
using namespace std;
//list
int main()
{
    list<int> l1;
    l1.push_back(11);
    l1.push_back(22);

    cout<<"size ="<<l1.size()<<endl; 

    list<int>::iterator itr=l1.begin(); 
    while(itr!=l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.push_front(33);
    l1.push_back(44);

    cout<<endl<<"==Afetr push_front() and push_back()=="<<endl;
    itr=l1.begin(); 
    while(itr!=l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.pop_front();
    cout<<endl<<"==Afetr pop_front()=="<<endl;
    itr=l1.begin(); 
    while(itr!=l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.pop_back();
       cout<<endl<<"==Afetr pop_back()=="<<endl;
    itr=l1.begin(); 
    while(itr!=l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.push_back(55);
    l1.push_back(66);
     cout<<endl<<"==Afetr push_back()=="<<endl;
    itr=l1.begin(); 
    while(itr!=l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }
    l1.remove(22);
    cout<<endl<<"==Afetr remove()=="<<endl;
    itr=l1.begin(); 
    while(itr!=l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }

    l1.clear();
     cout<<endl<<"==Afetr clear()=="<<endl;
    itr=l1.begin(); 
    while(itr!=l1.end())
    {
        cout<<" "<<*itr;
        itr++;
    }
}