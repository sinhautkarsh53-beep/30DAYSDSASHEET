#include <bits/stdc++.h>
using namespace std;

int Product(int n){
    int product=1;
    while(n!=0){
        int last=n%10;
      product=last*product;
      n=n/10;
    }
    return product;

}
int main(){
    int y;
    cin>>y;

    int pro=Product(y);
    cout<<pro;
}