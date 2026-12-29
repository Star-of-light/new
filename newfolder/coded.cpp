#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<long long> a(n), b(m);
    int posA = 0, posB = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (a[i] > 0) posA++;
    }
    for (int j = 0; j < m; ++j) {
        cin >> b[j];
        if (b[j] > 0) posB++;
    }

    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());

    vector<long long> prefA(n + 1, 0), prefB(m + 1, 0);
    for (int i = 0; i < n; ++i) prefA[i + 1] = prefA[i] + a[i];
    for (int j = 0; j < m; ++j) prefB[j + 1] = prefB[j] + b[j];

    long long ans = -4e18;

    // Helper to evaluate a valid pair of run counts (kA, kB)
    auto evaluate = [&](int kA, int kB) {
        if (kA < 1 || kA > n || kB < 1 || kB > m) return;
        if (abs(kA - kB) > 1) return;

        long long total = 2LL * (prefA[kA] + prefB[kB]);
        long long last_elem;
        if (kA > kB) {
            last_elem = a[kA - 1];
        } else if (kB > kA) {
            last_elem = b[kB - 1];
        } else {
            last_elem = min(a[kA - 1], b[kB - 1]);
        }
        ans = max(ans, total - last_elem);
    };

    // Candidate run counts around the number of positive elements
    vector<int> candA = {1, posA - 1, posA, posA + 1, posB - 1, posB, posB + 1};
    vector<int> candB = {1, posB - 1, posB, posB + 1, posA - 1, posA, posA + 1};

    for (int kA : candA) {
        for (int kB : candB) {
            evaluate(kA, kB);
        }
    }

    cout << ans << "\n";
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
