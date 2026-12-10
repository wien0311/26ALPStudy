#include <bits/stdc++.h>
using namespace std;

int n;
int a[130][130];
int cnt[2];  // cnt[0]: 0 조각 개수, cnt[1]: 1 조각 개수

void solve(int y, int x, int size) {
    int first = a[y][x];
    bool same = true;

    // 구역 안이 전부 같은 값인지 확인
    for (int i = y; i < y + size && same; i++) {
        for (int j = x; j < x + size; j++) {
            if (a[i][j] != first) {
                same = false;
                break;
            }
        }
    }

    // 종료 조건: 전부 같으면 조각 1개로 센다
    if (same) {
        cnt[first]++;
        return;
    }

    // 아니면 4등분해서 재귀 호출
    int half = size / 2;
    solve(y, x, half);
    solve(y, x + half, half);
    solve(y + half, x, half);
    solve(y + half, x + half, half);
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    solve(0, 0, n);

    cout << cnt[0] << "\n" << cnt[1] << "\n";
    return 0;
}