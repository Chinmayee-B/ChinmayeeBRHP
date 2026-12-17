#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;
    cin >> n >> k;

    long long time = 0;

    while (n > k) {
        long long left = n / 2;
        long long right = (n + 1) / 2;

        if (k <= left) {
            n = left;
        }
        else if (k <= right) {
            n = right;
        }
        else {
            time = -1;
            break;
        }

        time++;
    }

    cout << (n == k ? time : -1) << '\n';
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
