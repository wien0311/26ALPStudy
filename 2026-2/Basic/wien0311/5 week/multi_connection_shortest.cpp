#include <bits/stdc++.h>
using namespace std;

int n, k, m;
vector<vector<int>> pass(1001);        // pass[j]  : 통로 j에 속한 정점들 (행)
vector<vector<int>> inPass(100001);  // inPass[v]: 정점 v가 속한 통로들 (열)

void bfs() {
    vector<int> dist(n + 1, -1);
    vector<bool> used(m, false);   // 이미 펼친 통로
    queue<int> q;

    dist[1] = 1;                   // 시작 정점도 방문 수에 포함
    q.push(1);

    while (!q.empty()) {
        int cur = q.front(); q.pop();
        for (int j : inPass[cur]) {
            if (used[j]) continue;     // 통로는 한 번만 펼친다
            used[j] = true;
            for (int nxt : pass[j]) {
                if (dist[nxt] != -1) continue;
                dist[nxt] = dist[cur] + 1;
                q.push(nxt);
            }
        }
    }
    cout << dist[n];   // 도달 못 하면 -1 그대로 출력됨
}

int main() {
    cin >> n >> k >> m;

    for (int j = 0; j < m; j++) {
        pass[j].resize(k);
        for (int t = 0; t < k; t++) {
            cin >> pass[j][t];
            inPass[pass[j][t]].push_back(j);
        }
    }

    bfs();
}