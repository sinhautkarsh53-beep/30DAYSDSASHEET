#include <bits/stdc++.h>
using namespace std;

int SUM(int n){
    int sum=0;
    for(int i=0;i<=n;i++){
      sum=sum+i;
    }
    return sum;
}
int main(){
    int p;
    cin>>p;
    int plus=SUM(p);
    cout<<plus<<endl;

}