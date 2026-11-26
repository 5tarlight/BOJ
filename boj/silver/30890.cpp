#include <bits/stdc++.h>

using namespace std;
void fio() { cin.tie(nullptr); ios::sync_with_stdio(false); }

int main() {
    fio();

    int x, y;
    cin >> x >> y;

    for (int i = 1; i <= x * y; i++) {
        int k = 0;
        if (i % y == 0) k += 1;
        if (i % x == 0) k += 2;

        if (k) cout << k;
    }
}
