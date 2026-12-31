#include <iostream>
using namespace std;

class ar{
    int*arr;
    int size;
    int top;

    public :

    ar(int s){
        size=s;
        top=-1;
       arr=new int[s]; 
    }

    void push(int value){
        if(top==size-1){
            cout<<"stack overflow";
            return;
        }
        else{
            top++;
            arr[top]=value;
            cout<<"pushed"<<value<<"into the stack";
        }
    }

    void pop(){
        if(top==-1){
            cout<<"stack underflow";
        }
        else{
        cout<<"popped"<<arr[top]<<"from the stack";
        top--;
        }
    }
    
};

int main(){

    ar s(5);
    s.push(5);   
    
    s.push(6);
    s.push(7);
    s.pop();


}