#include <bits/stdc++.h>

using namespace std;
void fio() { cin.tie(nullptr); cout.tie(nullptr); ios::sync_with_stdio(false); }

int main() {
    fio();

    int n; cin >> n;
    int graph[n][n];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];

    int sum[n + 1][n + 1];
    memset(sum, 0, sizeof(sum));
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            sum[i][j] = sum[i - 1][j] + sum[i][j - 1] - sum[i - 1][j - 1] + graph[i - 1][j - 1];

    int ans = -1e9;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            for (int k = 1; max(i + k, j + k) <= n; k++) {
                int tmp = sum[i + k][j + k] - sum[i][j + k] - sum[i + k][j] + sum[i][j];
                ans = max(ans, tmp);
            }

    cout << ans;
}
