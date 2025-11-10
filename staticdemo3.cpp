#include<iostream>
using namespace std;

class demo
{
    public:
        int i;
        int j;
        static int x;

        demo()
        {
            this->i =0;
            this ->j =0;
        }
        
        demo(int a,int b)
        {
            this->i =a;
            this->j =b;
        }

        void fun()
        {
            cout<<"INSIDE FUN\n";
            cout<<"VALUE OF i is: "<< this->i<<"\n";
            cout<<"VALUE OF j is: "<< this->j<<"\n";
            cout<<"VALUE OF x is: "<<x<<"\n";
        }

        static void gun()
        {
             cout<<"INSIDE GUN\n";
          //   cout<<i<<"\n";
          //   cout<<j<<"\n";
             cout<<x<<"\n";
        }
};

int demo :: x= 11;

int main()
{
    demo::gun();
    cout<<"Value is x is : "<<demo::x<<"\n";

    demo obj(10,20);

    obj.fun();

    obj.gun();

    cout<<"SIZE OF obj is : "<<sizeof(obj)<<"\n";

    return 0;
}