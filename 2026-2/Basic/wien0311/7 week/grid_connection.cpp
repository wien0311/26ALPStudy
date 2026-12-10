#include <bits/stdc++.h>
using namespace std;

char g[5][5];
bool sel[25];
int ans = 0;
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

bool connected() {
    bool vis[25] = {};
    int st[25], top = 0, start = -1;
    for (int i = 0; i < 25; i++)
        if (sel[i]) { start = i; break; }

    st[top++] = start;
    vis[start] = true;
    int cnt = 0;
    while (top > 0) {
        int cur = st[--top];
        cnt++;
        int x = cur / 5, y = cur % 5;
        for (int d = 0; d < 4; d++) {
            int nx = x + dx[d], ny = y + dy[d];
            if (nx < 0 || nx >= 5 || ny < 0 || ny >= 5) continue;
            int id = nx * 5 + ny;
            if (sel[id] && !vis[id]) {
                vis[id] = true;
                st[top++] = id;
            }
        }
    }
    return cnt == 7;
}

void go(int idx, int cnt, int s) {
    if (cnt == 7) {
        if (s >= 4 && connected()) ans++;
        return;
    }
    if (idx == 25) return;

    sel[idx] = true;
    go(idx + 1, cnt + 1, s + (g[idx / 5][idx % 5] == 'S'));
    sel[idx] = false;
    go(idx + 1, cnt, s);
}

int main() {
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            cin >> g[i][j];   // 공백/줄바꿈은 자동으로 건너뜀

    go(0, 0, 0);
    cout << ans << '\n';
}