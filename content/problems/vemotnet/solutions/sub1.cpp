// Subtask 1: quay lui thử mọi thứ tự vẽ các đoạn: bắt đầu từ mỗi điểm, mỗi bước chọn một đoạn chưa vẽ kề điểm hiện tại.
// Ghi nhận nếu vẽ hết được, và có lần nào kết thúc đúng tại điểm xuất phát không. Hàm mũ theo M.
#include <bits/stdc++.h>
using namespace std;
int n, m, s, kq;
vector<int> eu, ev;
vector<char> dung;
void thu(int u, int con) {
    if (kq == 2) return;
    if (con == 0) { kq = max(kq, u == s ? 2 : 1); return; }
    for (int i = 0; i < m; i++) if (!dung[i] && (eu[i] == u || ev[i] == u)) {
        dung[i] = 1; thu(eu[i] == u ? ev[i] : eu[i], con - 1); dung[i] = 0;
    }
}
int main() {
    freopen("VEMOTNET.INP", "r", stdin);
    freopen("VEMOTNET.OUT", "w", stdout);
    int T; scanf("%d", &T);
    while (T--) {
        scanf("%d %d", &n, &m);
        eu.assign(m, 0); ev.assign(m, 0); dung.assign(m, 0);
        for (int i = 0; i < m; i++) scanf("%d %d", &eu[i], &ev[i]);
        kq = 0;
        for (s = 1; s <= n && kq < 2; s++) thu(s, m);
        printf("%d\n", kq);
    }
}
