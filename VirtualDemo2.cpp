#include<iostream>
using namespace std;

class Base
{
    public :
        int i,j;

        void fun()
        {
            cout<<"INSIDE BASE FUN\n";
        }
        void gun()
        {
            cout<<"INSIDE BASE GUN\n";
        }
        void sun()
        {
            cout<<"INSIDE BASE SUN\n";
        }
        void bun()
        {
            cout<<"INSIDE BASE BUN\n";
        }

};

class Derived : public Base
{
    public :
        int x;

        void gun()
        {
            cout<<"INSIDE DERIVED GUN\n";
        }
        void sun()
        {
            cout<<"INSIDE DERIVED SUN\n";
        }
        void run()
        {
            cout<<"INSIDE DERIVED RUN\n";
        }
        void mun()
        {
            cout<<"INSIDE DERIVED MUN\n";
        }

};

int main()
{
    Base * bp1 =new Base();         //nocasting
    Derived * dp1 =new Derived();   //nocasting
    Base * bp2 = new Derived();     //upcasting
    Derived * dp2 = new Base();     //downcasting (ERROR)

    return 0;
}