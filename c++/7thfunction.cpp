#include<iostream>
using namespace std;

int add(int num1, int num2){
    int sum=num1+num2;
    return sum;

}

int main(){
    int num1, num2;

    //int a=6     ;
    //int b=4;
     cin>>num1;
     cin>>num2;

     
     cout<<add(num1, num2)<<endl;
     return 0;



}