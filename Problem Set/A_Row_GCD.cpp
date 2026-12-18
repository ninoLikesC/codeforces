#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define all(x) (x).begin(), (x).end()

void solve() {
    int n, m;
    cin >> n >> m;

    vector<ll> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ll g = 0;
    for(int i = 1; i < n; i++) {
        g = gcd(g, llabs(a[i] - a[0]));
    }

    for(int j = 0; j < m; j++) {
        ll b;
        cin >> b;

        cout << gcd(a[0] + b, g) << (j + 1 == m ? '\n' : ' ');
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}