#include<iostream>
using namespace std;
void fun(int n,int nums){
    if(n<nums){
        return;
    }

    cout<<n<<" ";
     fun(n-2,nums);

    


    
}

int main(){
    fun(20,2);
}