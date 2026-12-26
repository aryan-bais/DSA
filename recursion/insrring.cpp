#include<iostream>
#include<string>
using namespace std;

bool palendrome(string str ,int first,int end){

if(first>=end)

return 1;


if(str[first]!=str[end])
return 0;

return palendrome(str,first+1,end-1);


}

int main(){
    string str="namao";
    cout<<palendrome(str,0,4)<<endl;
}