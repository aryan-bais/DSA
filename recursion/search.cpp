#include<iostream>
using namespace std;

bool ls(int arr[],int x,int index,int n){
    if(index==n)
        return 0;
    
        if(arr[index]==x)
        return 1;

      return ls(arr,x,index+1,n);
}

int main(){
    int arr[]={1,2,3,4,5};
    int x=9;
   cout<< ls(arr,x,0,5)<<endl;
}