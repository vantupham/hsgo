// Subtask 1: lan từng lượt — lượt thứ t, mọi người đã biết tin chuyển cho tất cả bạn của mình (duyệt toàn bộ M quan hệ).
// K lượt, mỗi lượt O(N + M): O(K · (N + M)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TINNHAN.INP", "r", stdin);
    freopen("TINNHAN.OUT", "w", stdout);
    int n, m, S, K; scanf("%d %d %d %d", &n, &m, &S, &K);
    vector<int> eu(m), ev(m);
    for (int i = 0; i < m; i++) scanf("%d %d", &eu[i], &ev[i]);
    vector<char> biet(n + 1, 0); biet[S] = 1;
    for (int t = 0; t < K; t++) {
        vector<char> moi = biet;
        bool doi = false;
        for (int i = 0; i < m; i++) {
            if (biet[eu[i]] && !moi[ev[i]]) { moi[ev[i]] = 1; doi = true; }
            if (biet[ev[i]] && !moi[eu[i]]) { moi[eu[i]] = 1; doi = true; }
        }
        biet = moi;
        if (!doi) break;
    }
    int dem = 0;
    for (int i = 1; i <= n; i++) dem += biet[i] && i != S;
    printf("%d\n", dem);
}
