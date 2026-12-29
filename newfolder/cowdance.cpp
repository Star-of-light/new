#include <bits/stdc++.h>

using namespace std;

bool solve(long long N, long long T, long long k, vector<long long >& cow){
    priority_queue<long long , vector<long long >, greater<long long >> pq;


for(int i=0; i<k;i++){
    pq.push(cow[i]);
}

for(int i=k; i<N; i++){
long long earliest_fin = pq.top();
pq.pop();
    if(earliest_fin + cow[i]>T){
        return false;
}
long long new_fin = earliest_fin + cow[i];
    pq.push(new_fin);
    
}
return true;
}
int main(){

    freopen("cowdance.in", "r", stdin);
    freopen("cowdance.out", "w", stdout);
 long long N,T;
 cin >>N>>T;
 vector<long long > cow(N);
for(int i=0 ; i<N;i++){
    cin>>cow[i];
 }

 long long l = 1;
 long long r = N;

 while(l<r){
     long long k = l+(r-l)/2;
    solve(N,T,k,cow);
    if(solve(N,T,k,cow) == true){
       r=k;
    }else{
         l=k+1;
    }

 }
 cout <<l<< endl;

    return 0;
}