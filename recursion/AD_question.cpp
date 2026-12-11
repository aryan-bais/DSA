//factorial

#include<iostream>
using namespace std;

int fun(int n){
    if(n==1 || n==0)
    return 1;
     return n*fun(n-1);
    
}

int main(){

    int n;
    n=-1;

    if(n<0){
        cout<<"factorial of this number is not possible";
        return 0;
    }
    
    cout<<fun(n);
    
}