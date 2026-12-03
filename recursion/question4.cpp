//print all number from 10 to n using recursion where n whill be greater than 10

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
    fun(10,100);
}