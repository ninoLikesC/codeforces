#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    int score;

    cin >> n;
    cin >> score;

    int min_score = score;
    int max_score = score;
    int amazing = 0;
    --n;

    for(int i = 1; i <= n; i++) {
        cin >> score;

        if(score > max_score) {
            max_score = score;
            amazing++;
        }
        else if(score < min_score) {
            min_score = score;
            amazing++;
        }
    }

    cout << amazing << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}