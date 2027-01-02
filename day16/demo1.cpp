#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int main()
{
    vector<int>v1={10,20,46,57,23};

    //add element at specific position
    v1.push_back(55);
    cout<<"==Vector elements=="<<endl;

    //accessing the element
    for(int i=0;i<v1.size();i++)
    {
        cout<<" "<<v1[i]<<endl;
    }

    //sorting
    sort(v1.begin(),v1.end());
    cout<<"==Vector After sorting =="<<endl;
    
        for (int i=0;i<v1.size();i++)
        {
            cout<<" "<<v1[i]<<endl;
        }
    
    //occurence of specific element

    int res=count(v1.begin(),v1.end()+1,10);
     cout<<"occurence of element 10="<<res<<endl;
       
    //reverse the element

    reverse(v1.begin(),v1.end());
    cout<<"reversed vector"<<endl;
    for(int i=0;i<v1.size();i++)
    {
        cout<<" "<<v1[i]<<endl;
    }
    
}