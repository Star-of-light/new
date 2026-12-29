#include <bits/stdc++.h>

using namespace std;

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   long long t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        vector<long long> v(n);
        for (long long i = 0; i < n; i++) {
            cin >> v[i];
        }
        long long target = v[v.size()-1];
        long long count = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<n; j++){
                if ((v[i]+ v[j]) == target){
                    count++;
                    v.pop_back();
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}#include <bits/stdc++.h>

using namespace std;

void solve() {
    long n;
    cin >> n;
    vector<long long > a(n);
    for (long long i = 0; i < n; ++i) {
        cin >> a[i];
    }

  long long count = 0;
    for (int k = 0; k < n; ++k) {
        bool canbeerased = false;
        for (int i = 0; i < k; ++i) {
            for (int j = i; j < k; ++j) {
                if (a[i] + a[j] == a[k]) {
                    canbeerased = true;
                    break;
                }
            }
            if (canbeerased) break;
        }
        if (canbeerased) {
            count++;
        }
    }

    cout << count << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

