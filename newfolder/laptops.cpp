#include<bits/stdc++.h>
using namespace std;

int main(){
    long long  n;
    cin>>n;
    vector<pair<long long , long long >> pr(n);
    for (int i= 0; i<n; i++){
        cin>>pr[i].first>>pr[i].second; 
    }

    
for (int i=0;i<n - 1;i++){
    for(int j=1; j<n; j++){
            if(pr[i].first>pr[j].first && pr[i].second<pr[j].second){
            cout << "Happy Alex";
            break;
            }else if(pr[i].first<pr[j].first && pr[i].second>pr[j].second){
            cout << "Happy Alex";
            break;
            }else{
            cout << "Poor Alex";
            break;
    }
}

}
return 0;
}