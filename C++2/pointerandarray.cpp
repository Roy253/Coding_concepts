#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,2,6,1,7};
    int* ptr= arr;// giving address
    cout<<ptr<<endl;
    cout<<ptr[0];
    for(int i=0; i<4; i++){
        cout<<ptr[i]<<" ";

    }
    //cout<<endl;
    //*ptr = 8;
    // ptr++;
    for(int i=0; i<=4; i++){
        cout<<ptr[i]<<" ";
    }
}