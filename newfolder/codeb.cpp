#include <bits/stdc++.h>

using namespace std;



void solve() {
    long long n, m, x, y;
    cin >> n >> m ;
    cin>> x >> y;

    if (x == 1 || x == n || y == 1 || y == m || (n * m) % 2 == 1) {
        cout << "Alice"<<endl;
    } else {
        cout << "Bob"<<endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long  t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}


#include <iostream>
using namespace std;

void solve() {
    long long n, m, x, y;
    cin >> n >> m >> x >> y;
    if (x == 1 || x == n || y == 1 || y == m || (n * m) % 2 == 0) {
        cout << "Alice"<< endl;
    } else {
        cout << "Bob"<< endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
