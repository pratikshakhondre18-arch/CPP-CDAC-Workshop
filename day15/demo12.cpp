#include<iostream>
using namespace std;
//generic Stack
template<class T>
class Stack
{
    private:
        int top;
        T arr[5];
    public:
        Stack()
        {
            top=-1;
        }

        T push(T d)
        {
            if(top==4)
            {
                cout<<"Stack is full"<<endl;
            }
            else
            {
                top++;
                arr[top]=d;
            }
        }

        T peek()
        {
            if(top==-1)
            {
                cout<<"Stackis empty"<<endl;
            }
            else
            {
                return arr[top];
            }
        }
        
        T pop()
        {
            //TO DO => Home Work
        }

};

int main()
{
    Stack<float> st;
    st.push(10.23);
    st.push(20.34);
    st.push(30.24);
    cout<<"top ele in stack=>"<<st.peek()<<endl;
    st.push(40.12);
    st.push(50.24);
    st.push(60.11);
    cout<<"top ele in stack=>"<<st.peek()<<endl;
}