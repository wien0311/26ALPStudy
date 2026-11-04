#include <bits/stdc++.h>
using namespace std;

vector<int> adj[10001];
int cnt[10001];

void bfs(int start) {
    bool visited[10001]={0};
    queue<int> q;
    q.push(start);
    visited[start] = true;

    int count = 0;

    while(!q.empty()) {
        int cur = q.front();  q.pop();
        count++;
        for(auto nxt : adj[cur]) {
            if(visited[nxt]) continue;
            visited[nxt] = true;
            q.push(nxt);
        }
    }
    cnt[start] = count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    for(int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[b].push_back(a);
    }

    for(int i = 1; i <= n; i++) {
        bfs(i);
    }

    int mx = *max_element(cnt + 1, cnt + n + 1);
    
    for(int i = 1; i <= n; i++) {
        if(cnt[i] == mx)
            cout << i << " ";
    }
}