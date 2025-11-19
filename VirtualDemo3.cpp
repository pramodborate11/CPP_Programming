#include<iostream>
using namespace std;

class Base
{
    public :
      int i,j;

      void fun()
        {
           cout<<"Inside Base Fun:\n";
        }
        void gun()
        {
           cout<<"Inside Base gun:\n";
        }
        void sun()
        {
           cout<<"Inside Base sun:\n";
        }
        void bun()
        {
           cout<<"Inside Base Fun:\n";
        }
      

};

class Derived : public Base
{
    public :
       int x;
       void gun()
        {
           cout<<"Inside Derived gun:\n";
        }
        void sun()
        {
           cout<<"Inside Derived sun:\n";
        }
        void run()
        {
           cout<<"Inside Derived run:\n";
        }
        void mun()
        {
           cout<<"Inside Derived man:\n";
        }

};


int main()
{
    Base *bp = new Derived();          // up casting 

    bp->fun();   // Base fun
    bp->gun();   //Base gun
    bp->sun();   //Base sun
    //bp->run();   //error
    //bp->mun();   //error
    bp->bun();   //Base bun


    return 0;
}