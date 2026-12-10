#include<iostream>
using namespace std;
void fun(int num,int n){
    if(num>n){
        return;
       
    }
    cout<<num<<" ";
    fun(num+1,n);
    
}
int main(){
    fun(1,10);
}