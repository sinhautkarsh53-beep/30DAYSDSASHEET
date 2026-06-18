#include <bits/stdc++.h>
using namespace std;

int Pallindrome(int n){
    int original=n;
   
    int rev=0;
    while(n!=0){
        int last=n%10;
        rev=rev*10+last;
        n=n/10;
    
}
if(rev==original){
    return 1;
}
else{
    return 0;
}
}

int main(){

    int m;
    cin>>m;

    int check=Pallindrome(m);
    cout<<check;
}