#include<iostream>
using namespace std;

int sub(int num1, int num2)
{

     int diff=(num1-num2) ;
    return diff;

}
int main(){
int num1, num2;
cin>>num1;
cin>>num2;

cout<<sub(num1,num2)<<endl;
return 0;

}
