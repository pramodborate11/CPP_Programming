#include<iostream>
using namespace std;

class Base
{
    public :
      int i,j;
      int Addition(int a,int b)     //Concreate
      {
        return a + b;
      }

      virtual int Substraction(int a,int b) = 0;     //Abstract

 };

class Derived : public Base    //ERROR
{
    public :
       int x;
       

};

int main()  //runtime method dispatch rmd
{

    Base *bp = new Derived();          // up casting 

    

    return 0;
}