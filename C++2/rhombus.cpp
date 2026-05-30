#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"enter the row";
    cin>>n;
   
    //hashes
    for(int i=1;i<=n;i++)
    {for(int j=1;j<=n-i;j++){

        cout<<" ";
    }
//stars
    for(int k=1; k<=i; k++){
        cout<<"*";

    }
    for(int l=1; l<=n-i; l++){
        cout<<"*";
    }



        cout<<endl;
    }
}