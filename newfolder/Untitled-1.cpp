#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v{3,7,17,8,77,99,88,24};
    for(int i = 0; i<v.size(), i++){
        long long min = v[i];
        for(int j=i, j<v.size; j++){
           if(v[j]<min){
            min = v[j];

           }
    swap(min, v[i]);
        }
    }
}
  
    for (int i = 0; i < v.size()-1; ++i) {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            std::swap(arr[i], arr[min_idx]);
        }
    }
}
