#include <bits/stdc++.h>
using namespace std;

int L, C;
char a[15];
string cur;

bool isVowel(char ch) {
    return ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u';
}

void go(int idx) {
    if ((int)cur.size() == L) {
        int v = 0, c = 0;
        for (char ch : cur) {
            if (isVowel(ch)) v++;
            else c++;
        }
        if (v >= 1 && c >= 2) cout << cur << '\n';
        return;
    }
    if (idx == C) return;

    cur.push_back(a[idx]);   // idx번째 문자를 넣는 경우
    go(idx + 1);
    cur.pop_back();

    go(idx + 1);             // 넣지 않는 경우
}

int main() {
    cin >> L >> C;
    for (int i = 0; i < C; i++) cin >> a[i];
    sort(a, a + C);
    go(0);
}