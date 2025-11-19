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
        void man()
        {
           cout<<"Inside Derived man:\n";
        }

};


int main()
{
Base *bp1= new Base();            // no casting 
Derived *dp1 = new Derived();     // no casting 
Base *bp2 = new Derived();          // up casting 
Derived  *dp2 = new Base();      // Down casting   Error

return 0;
}