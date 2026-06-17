#include <bits/stdc++.h>
using namespace std;

int Digits(int n){
    int count=0;
    while(n!=0){
      n=n/10;
      count++;
    }
    return count;
}

int main(){
    int m;
    cin>>m;
    int digicount=Digits(m);
    cout<<digicount;
}