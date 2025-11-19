#include<iostream>
using namespace std;

namespace PPA       //user define
{
    int i = 11;
}
namespace LB
{
    int j = 21;
}

using namespace LB;   

int main()
{
    cout<<PPA::i<<"\n";  //11  :: - Scope resolution operator
    cout<<j<<"\n";   //21


    return 0;
}