#include <bits/stdc++.h>

using namespace std;
void fio() { cin.tie(nullptr); ios::sync_with_stdio(false); }

int main() {
    fio();

    string s; cin >> s;
    int n = s.size();

    for (int i = n - 2; i >= 0; i--) {
        if (s[i] < s[i + 1]) {
            char tmp = 127;
            int idx;

            for (int j = i + 1; j < n; j++) {
                if (s[j] > s[i] && s[j] < tmp) {
                    idx = j;
                    tmp = s[j];
                }
            }

            swap(s[i], s[idx]);
            sort(s.begin() + i + 1, s.end());
            break;
        }
    }

    cout << s;

    // A < B < C < D < E
    // A < B < C < E > D
    // A < B < E > C < D
    // A < B < E > D > C
    // A < C > B < D < E
}
