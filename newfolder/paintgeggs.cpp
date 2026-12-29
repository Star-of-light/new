#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
cin.tie(NULL);

    long  long n;
    cin>>n;
    long long a,g;
    
    long long diffe = 0;
    while(n-->0){
            cin>>a>>g;
            if(diffe + a<=500){
                diffe +=a;
                cout<<'A';
            }else{
                diffe -=g;
                cout<<'G';
            }
    }
}