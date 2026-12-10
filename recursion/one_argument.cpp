#include<iostream> 
using namespace std;

void print(int num){
    if(num==1){
        cout<<1;
        return;
    }
print (num-1);
cout<<num<<" ";
}

int main(){
    print(5);

}

