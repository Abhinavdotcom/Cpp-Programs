#include<iostream>
using namespace std;

class hello
{
    public :
        int iNo1;
        int iNo2;
        static int x;

        hello(int a =0, int b =0)
        {
            iNo1 = a;
            iNo2 = b;
        }

        int addition()
        {
            int iAns;
            iAns = iNo1 + iNo2 ;
            return iAns;
        }

};

int hello :: x =10;


int main()
{
    cout<<"Value of x is : "<<hello::x<<endl;
    int fans;

    hello hobj(20,30);
    fans = hobj.addition();

    cout <<"Addition is : "<<fans<<endl;



    return 0;
}