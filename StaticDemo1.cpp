#include<iostream>
using namespace std;

class Demo
{
   public:
        int i;
        int j;
        static int x;  // it not count because it static 

        Demo()      
        {
             this->i = 0;
             this->j= 0;
        }

        Demo(int a,int b)
        {
            this->i = a;
            this->j = b;
        }

        void Fun()    // nonstatic Function
        {            
         cout<<"Inside Fun \n";
        }

        static void Gun()  
        {
          cout<<"Inside Gun \n";
        }
};

int Demo :: x =11; //it is common then it written outside the class

int main()
{
    Demo::Gun();  //Scope resolution operator ::
    cout<<"Value of x is :"<<Demo::x<<"\n";


    return 0;
}
