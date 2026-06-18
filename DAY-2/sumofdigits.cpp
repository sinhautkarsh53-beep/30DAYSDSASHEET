#include <bits/stdc++.h>
using namespace std;

int SUM(int n){
    int sum=0;
    while(n!=0){
        int digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
    return sum;
}

int main(){
    int p;
    cin>>p;

    int j=SUM(p);
    cout<<j;
}