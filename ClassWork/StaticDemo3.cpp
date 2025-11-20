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
            cout<<"Value of i is:"<<this->i<<"\n";
            cout<<"Value of j is:"<<this->j<<"\n";
            cout<<"Vaalue of x is :"<<x<<"\n";

            



        }

        static void Gun()  // Static void Gun()
        {
            cout<<"Inside Gun\n";
            //cout<<i<<"\n"; NA
           // cout<<j<<"\n"; NA
            cout<<x<<"\n";
            
            


        }
 };

 int Demo::x = 11;

 int main()
 {
    Demo::Gun();//:: scope resolution operater
    cout<<"value of x is:"<<Demo::x<<"\n";

    Demo obj(10,20);
    obj.Fun();

    obj.Gun(); //Demo::Gun();

    cout<<"size of obj is : "<<sizeof(obj)<<"\n";






    return 0;


    
 }