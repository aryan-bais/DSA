//print 1 to N
#include<iostream>
using namespace std; 
void fun(int i,int n){
    if(i>n){
        return;
    }

    cout<<i<<" ";
    fun(i+1,n);

  
}

int main(){
    fun(1,10);
}


