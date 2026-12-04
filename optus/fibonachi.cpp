#include<iostream>
using namespace std;
int main(){

    int n=10;
    int a=1;
    int b=1;

    for(int i=2;i<n;i++){
        int next=a+b;
        a=b;
        b=next;
        cout<<next<<" ";
    }

  
    }
