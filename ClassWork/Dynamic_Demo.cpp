#include<iostream>
 using namespace std;

 int main()
 {
    int lenght =0;
    int *Arr = NULL;

    cout<<"Enter thr number of elements:\n";
    cin>>lenght;
    // step 1: Allocate the memory
    Arr = new int[lenght];
    if(Arr==NULL)
    {
        cout<<"unable to allocate the memory\n";

    }
    else
    {

        cout<<"Memoery gets succefully allocated\n";
    }
    // step 2 use the memory
    // step 3 deallocate the memory
    delete []Arr; // its internally call free


  return 0;
    
 }
 
 