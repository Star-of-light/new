#include <bibts/stdc++.h>
using namespace std;

int main(){
    vector<int> v{17,24,8,7,88,99,77,3};
    for(int i=0; i<v.size(); i++){
        v[i]+=77;
        for(int j= ; j<v.size)
    }
    cout<< v<<endl;
            for(int i= 1; i<v.size();i++){
long long  num =v[i];
long long qn = i-1;
while( qn>=0&& v[qn] >num){
    v[qn+1] = v[qn];
    qn--;
     v[qn + 1] = num;
}
cout<<v<<' ';
    return 0;
}