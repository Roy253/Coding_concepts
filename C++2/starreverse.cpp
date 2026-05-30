#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"enter the row";
    cin>>n;
    //cout<<"enter the col";
    //cin>>m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<n+1-i;j++){

        cout<<"*";
    }



        cout<<"*"<<endl;
    }
}