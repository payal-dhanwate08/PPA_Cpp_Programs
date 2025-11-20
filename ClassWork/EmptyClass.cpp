#include<iostream>
using namespace std;
class Demo
{
    public:
    void Display()
    {
        cout<<"inside display\n";

    }

};



int main()
{
    Demo dobj;
    cout<<sizeof(dobj); //1 byte


    return 0;
}