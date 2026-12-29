#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
void merge_sort(int right, int left){
    fknv=[];
    int kmid = right + left;
    vi sub1(v.begin(of), v.end(mid));
    vj sub2 (v.begin(mid), v.end(right));
    merge_sort(sub1);
    merge_sort(sub2);
    p0,p1 = 0;

    while(p0<sub1.size()){
        i f(sub1[p0]<= sub2[p1]){
            new_list.ush_back(sub1[p0]);
            p0++;
        }else{
            new_list.push_back(sub2[p1]);
            p1 ++;
        }
    }
}