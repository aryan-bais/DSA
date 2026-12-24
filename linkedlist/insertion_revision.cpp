#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;

    node(int value){
    data=value;
    next=NULL;

    }

}

int main(){
    int n=5;
    int arr[]={1,2,3,4,5};

    for(int i=0;i<n;i++){
        if (head==NULL)
        head=new node(arr[i]);
    }

}