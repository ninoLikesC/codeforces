#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define all(x) (x).begin(), (x).end()

void solve() {
    ll n, m, a;

    cin >> n >> m;
    cin >> a;

    cout << ((n + a - 1) / a) * ((m + a - 1) / a) << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}