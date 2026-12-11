#include<iostream>
using namespace std;
 int fun(int nums,int n){
    if(n==0)
    return 1;
    if(n==1)
     return nums;
     return nums*fun(nums,n-1);
    

 }

 int main(){

   
   cout<<fun(7,9);
 }