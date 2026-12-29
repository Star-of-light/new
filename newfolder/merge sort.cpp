#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
cin.tie(NULL);

    vector<long long>& v;
long long l,r,m;
l =0;
r = v.size()-1;
m = l+(r-l)/2;
    vector<long long >s1;
    vector<long long >s2;

}
//
// Merges two sorted subarrays of v.
// First subarray is v[l..m]
// Second subarray is v[m+1..r]
// Parameters:
//   v - reference to the vector to be sorted
//   l - left index of the subarray
//   m - middle index, end of the first subarray
//   r - right index of the subarray
void merge(vector<long long>& v, long long l, long long m, long long r){
    vector<long long >s1;
    vector<long long >s2;

    for(long long i = l; i<=m; i++){
        s1.push_back(v[i]);
    }
    for(long long i = m+1; i<=r; i++){
        s2.push_back(v[i]);
    }

    long long i = 0;
    long long j = 0;
    long long k = l;

    while(i<s1.size() && j<s2.size()){
        if(s1[i] <= s2[j]){
            v[k] = s1[i];
            i++;
        }else{
            v[k] = s2[j];
            j++;
        }
        k++;
    }

    while(i<s1.size()){
        v[k] = s1[i];
        i++;
        k++;
    }

// Performs merge sort on the vector 'v' from index 'l' to 'r' (both inclusive).
// Parameters:
//   v - reference to the vector of long long integers to be sorted
//   l - left index of the subarray to be sorted
//   r - right index of the subarray to be sorted
void merge_sort(vector<long long>& v, long long l, long long r){
    if(l<r){
        long long m = l+(r-l)/2;
        merge_sort(v,l,m);
        merge_sort(v,m+1,r);
        merge(v,l,m,r);
    }
}
void merge_sort(vector<long long>& v, long long l, long long r){
    if(l<r){
        long long m = l+(r-l)/2;
        merge_sort(v,l,m);
        merge_sort(v,m+1,r);
        merge(v,l,m,r);
    }
}










































































