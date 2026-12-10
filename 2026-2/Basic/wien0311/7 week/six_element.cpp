#include <bits/stdc++.h>
using namespace std;

int k, a[12], pick[6];

void go(int idx, int cnt) {
    if (cnt == 6) {
        for (int i = 0; i < 6; i++) {
            if (i) cout << ' ';
            cout << pick[i];
        }
        cout << '\n';
        return;
    }
    if (idx == k) return;

    pick[cnt] = a[idx];      // 넣는 경우를 먼저 → 사전순
    go(idx + 1, cnt + 1);
    go(idx + 1, cnt);        // 안 넣는 경우
}

int main() {
    bool first = true;
    while (cin >> k && k != 0) {
        for (int i = 0; i < k; i++) cin >> a[i];
        if (!first) cout << '\n';
        first = false;
        go(0, 0);
    }
}