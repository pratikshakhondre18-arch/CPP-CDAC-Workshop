#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int>v1={23,34,45,23};
    cout<<"===Vector==="<<endl;

    vector<int>::iterator itr=v1.begin();
    while(itr != v1.end())
    {
        cout<<" "<<*itr<<endl;  
        itr++;
    }

    //1.add element at the end
    v1.push_back(67);

 cout<<"===Iterator==="<<endl;
    cout<<"Add the element at last"<<endl;
    //2.travers uding iterator
     itr=v1.begin();
    while(itr != v1.end())
    {
        cout<<" "<<*itr<<endl;  
        itr++;
    }

    //3.delete the last element
    v1.pop_back();
    cout<<"Afeter deleting last element"<<endl;
    itr=v1.begin();
    while(itr != v1.end())
    {
        cout<<" "<<*itr<<endl;
        itr++;
    }

    //4.add element at specific posion
    v1[3]=56;
    cout<<"Add element at position"<<endl;
    for(int i=0;i<v1.size();i++)
    {
        cout<<" "<<v1[i]<<endl;

    }

    //5.remove specific element
    v1.erase(v1.begin()+1);
    cout<<"remove specific element"<<endl;
    itr=v1.begin();
    while(itr != v1.end())
    {
        cout<<" "<<*itr<<endl;
        itr++;
    }

    

}

