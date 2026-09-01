#include <bits/stdc++.h>

using namespace std;

inline int readInt() {
    int x = 0;
    char c = getchar_unlocked();

    while (c < '0' || c > '9')
        c = getchar_unlocked();

    while ('0' <= c && c <= '9') {
        x = x * 10 + (c - '0');
        c = getchar_unlocked();
    }

    return x;
}

int main() {
    int n = readInt();

    int cnt[10001] = { 0 };
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        int x = readInt();
        cnt[x]++;
        sum += x;
    }

    int target = (n + 1) / 2;
    int acc = 0;

    for (int x = 1; x <= 10000; x++) {
        acc += cnt[x];

        if (acc >= target) {
            printf("%d ", x);
            break;
        }
    }

    long long q = sum / n;
    long long r = sum % n;

    long long ans;
    if (2 * r <= n)
        ans = q;
    else
        ans = q + 1;

    printf("%lld", ans);
}