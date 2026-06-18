#include <bits/stdc++.h>
using namespace std;

int allprime(int n){
    int prime;
    bool k=0;

    for(int i=2;i<=n;i++){
      if(n%i==0){
    
       k=0;
       
      }
      else{
           prime=i;
           k=1;
           cout<<prime<<endl;
      }
    }
}
int main(){
int p;
cin>>p;
int m=allprime(p);
cout<<m;
}