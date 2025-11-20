#include<iostream>
 using namespace std;

 class Demo
 {
    public:
        int i;
        int j;
        static int x;

        Demo()
        {
            this->i=0;
            this->j=0;

        }

        Demo(int a, int b)
        {
            this->i = a;
            this->j = b;


        }

        void Fun()   //void Fun(Demo * const this)
        {
            cout<<"Inside fun\n";


        }

        static void Gun()  // Static void Gun()
        {
            cout<<"Inside Gun\n";

        }
 };

 int Demo::x = 11;

 int main()
 {
    Demo::Gun();//:: scope resolution operater
    cout<<"value of x is:"<<Demo::x<<"\n";



    return 0;


    
 }