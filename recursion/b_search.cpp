#include<iostream>
using namespace std;

bool bs(int arr[],int x,int start,int end){

    int mid=start+(end-start)/2;

    if(start>end)
    return 0;

    if(arr[mid]==x)
    return 1;

    if(arr[mid]>x)
    return bs(arr,x,start,mid-1);

    else
        return bs(arr, x, mid+1, end);
     
}

int main(){
    int arr[]={1,2,3,4,5,6};
    int x=6;
     
    cout<<bs(arr,x,0,5)<<endl;
}