#include<iostream>
using namespace std;

class Demo
{
    public :
        void Display()
        {
            cout<<"INSIDE DISPLAY\n";
        }
};

int main()
{
    Demo dobj;

    cout<<sizeof(dobj);     // 1 byte
    return 0;
}