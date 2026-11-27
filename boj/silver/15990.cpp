#include <bits/stdc++.h>

using namespace std;
void fio() { cin.tie(nullptr); ios::sync_with_stdio(false); }

constexpr int MOD = 1e9 + 9;

int main() {
    fio();

    int dp[100001][3];
    memset(dp, 0, sizeof(dp));
    dp[1][0] = 1;
    dp[2][1] = 1;
    dp[3][0] = 1;
    dp[3][1] = 1;
    dp[3][2] = 1;

    for (int i = 4; i <= 100000; i++) {
        dp[i][0] = (dp[i - 1][1] + dp[i - 1][2]) % MOD;
        dp[i][1] = (dp[i - 2][0] + dp[i - 2][2]) % MOD;
        dp[i][2] = (dp[i - 3][0] + dp[i - 3][1]) % MOD;
    }

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        cout << (1LL * dp[n][0] + dp[n][1] + dp[n][2]) % MOD << '\n';
    }
}
