#include<iostream>
using namespace std;
int main(){
    int n=12345;
    int rev=0;
    while(n>0){
        int digit=n%10;
        rev=rev*10+digit;
            n = n / 10;
    }

    cout << "Reverse number: " << rev;

    return 0;
}

    