#include <bits/stdc++.h>
using namespace std;

int N, M, pick[8];

void go(int start, int cnt) {
    if (cnt == M) {
        for (int i = 0; i < M; i++) {
            if (i) cout << ' ';
            cout << pick[i];
        }
        cout << '\n';
        return;
    }
    for (int i = start; i <= N; i++) {
        pick[cnt] = i;
        go(i + 1, cnt + 1);
    }
}

int main() {
    cin >> N >> M;
    go(1, 0);
}