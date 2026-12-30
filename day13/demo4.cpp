#include<iostream>
using namespace std;

int main()
{
    float n1;

    const type_info & type = typeid(n1);
    string typeName=type.name();
    cout<<"type="<<typeName;
}