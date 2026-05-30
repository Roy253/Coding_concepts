#include<iostream>
using namespace std;
int fact(int num1, int num2){
if ((num1==0)||(num1==1))
return 1;
else
return num1*fact(num1-1);
if ((num2==0)||(num2==1))
return 1;
else
return num2*fact(num2-1);
int div= (fact(num1)/fact(num2));
return div;

}


int main()
{
    int num1, num2;
    cin>>num1;
    cin>>num2;
    cout<<fact(num1, num2);
    return 0;
}