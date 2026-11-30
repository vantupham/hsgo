// Subtask 1: dựng thật dãy tới 2^20 ≥ 10⁶ đèn bằng cách nhân đôi, lập mảng cộng dồn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENNHANDOI.INP", "r", stdin);
    freopen("DENNHANDOI.OUT", "w", stdout);
    string s = "0";
    while (s.size() < 1000000) { string t = s; for (auto& c : t) c = c == '0' ? '1' : '0'; s += t; }
    vector<int> p(s.size() + 1, 0);
    for (size_t i = 0; i < s.size(); i++) p[i + 1] = p[i] + (s[i] == '1');
    int q; scanf("%d", &q);
    while (q--) { int L, R; scanf("%d %d", &L, &R); printf("%d\n", p[R] - p[L - 1]); }
}
