// Ngày đông — ba bước, mỗi bước O(N):
// 1) Mảng hiệu: d[l] += 1, d[r + 1] −= 1; tiền tố của d cho c[i] = số lượt đặt chứa ngày i.
// 2) Đánh dấu: ngày i đông nếu c[i] ≥ T.
// 3) Tiền tố của dấu: P[i] = số ngày đông trong 1..i; câu hỏi (u, v) là P[v] − P[u − 1].
// Mảng hiệu biến "cập nhật đoạn" thành O(1), tiền tố biến "hỏi đoạn" thành O(1). O(N + M + Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGAYDONG.INP", "r", stdin);
    freopen("NGAYDONG.OUT", "w", stdout);
    int n, m, t, q; scanf("%d %d %d %d", &n, &m, &t, &q);
    vector<int> d(n + 2, 0), P(n + 1, 0);
    for (int k = 0; k < m; k++) { int l, r; scanf("%d %d", &l, &r); d[l]++; d[r + 1]--; }
    int c = 0;
    for (int i = 1; i <= n; i++) { c += d[i]; P[i] = P[i - 1] + (c >= t); }
    while (q--) { int u, v; scanf("%d %d", &u, &v); printf("%d\n", P[v] - P[u - 1]); }
}
