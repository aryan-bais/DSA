#include<iostream>
using namespace std;
void fun(int i,int n){
    if(i>n){
        return;
    }
    cout<<i<<" ";
    fun(i+1,n);

}
int main()
{
    int n = 10;

    fun(1, n);

    return 0;
}