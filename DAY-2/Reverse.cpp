#include <bits/stdc++.h>
using namespace std;

int REV(int n){
    int rev=0;
    while(n!=0){
        int last=n%10;
        rev=rev*10+last;
        n=n/10;
    }
    return rev;
}
int main(){
    int f;
    cin>>f;

    int m=REV(f);
    cout<<m;
}