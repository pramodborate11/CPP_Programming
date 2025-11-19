#include<iostream>

using namespace std;
class Demo
{
    public:
    void Dispay()
    {
        cout<<"Inside Display ";
    }

};

int main()
{
    Demo dobj;
    cout<<sizeof(dobj);  // 1 Byte

return 0;
}