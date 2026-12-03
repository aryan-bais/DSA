#include<iostream>
using namespace std;
void fun(int n)
{

    if(n==0){
        cout<<"happy birthday";
        return;
    }
    cout<<n<<"days left for birthday"<<endl;
    fun(n-1);   

}
int main(){

fun(8);
}

