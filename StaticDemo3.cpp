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
         cout<<"Value of i is :"<<this->i<<"\n";
         cout<<"Value of j is :"<<this->j<<"\n";
         cout<<"Value of x is :"<<x<<"\n";
        }

        static void Gun()  
        {
          cout<<"Inside Gun \n";
          //cout<<i<<"\n";  NA
          //cout<<j<<"\n";  NA
          cout<<x<<"\n";
          
        }
};

int Demo :: x =11; //it is common then it written outside the class

int main()
{
    Demo::Gun();  //Scope resolution operator ::
    cout<<"Value of x is :"<<Demo::x<<"\n";

    Demo obj(10,20);
    obj.Fun();

    obj.Gun();
    cout<<"Size of obj is :"<<sizeof(obj)<<"\n";


    return 0;
}
 