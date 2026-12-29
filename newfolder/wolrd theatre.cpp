#include <bits/stdc++.h>
using namespace std;


long long solve(long long n, long long m long long t){
    long long nway=1;
    for(int i=0;i<n; i++){
        nway *= (n - i + 1)/i;
    }

    long long mway=1;
    for(int i=0;i<m; i++){
        mway *= (m - i + 1)/i;
    }
    return nway , mway;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, m, t;
    long long ways = 0;
    cin>>n>>m>>t;

    for(auto i=4;i<n; i++){
        for(auto j=1;j<m; j++){


        }
    }
   
    cout << ways << endl;
    return 0;
}