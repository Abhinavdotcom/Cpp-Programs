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
        virtual void sun()
        {
            cout<<"INSIDE BASE SUN\n";
        }
        virtual void bun()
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
    cout<<sizeof(Base)<<"\n";       //16
    cout<<sizeof(Derived)<<"\n";    //20

    Base * bp = new Derived();     //upcasting


/*   bp->fun();      // Base fun
    bp->gun();      // Base Gun
    bp->sun();      // Base Sun
//  bp->run();      // ERROR
//  bp->mun();      // ERROR
    bp->bun();      // BASE Bun
*/  

    return 0;
}