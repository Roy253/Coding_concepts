#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];

    }

    int max= arr[0];
    int secmax;
    for(int i=1; i<n; i++){
        if(max<arr[i])
        
            max= arr[i];
        
    
    if(secmax<arr[i] && arr[i]!=max){
            cout<<secmax;
    }
    
}
}