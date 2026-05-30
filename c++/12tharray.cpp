#include<iostream>
using namespace std;
int main()
{
    int array[]={1,2,3,4};
    int size = sizeof(array)/sizeof(array[0]);

    for(int indx=0;indx<size;indx++)
    {
        cout<<array[indx]<<endl;


    }


    //for each
    for(int ele:array){
        cout<<ele<<endl;
    }


    //while
    int index=0;
    while(index<size){
    cout<<array[index]<<endl; 
    index++;
    }
    return 0;
}