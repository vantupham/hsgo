// Cắt thanh nhôm — mỗi câu hỏi [l, r]: độ dài khúc lớn nhất cắt được mọi thanh l..r thành các khúc bằng nhau = ƯCLN(a_l..a_r).
// Bảng thưa: st[k][i] = ƯCLN của 2^k thanh bắt đầu từ i, st[k][i] = gcd(st[k−1][i], st[k−1][i + 2^(k−1)]).
// Đoạn [l, r] dài len: lấy k lớn nhất với 2^k ≤ len, hai khối [l, l + 2^k − 1] và [r − 2^k + 1, r] phủ kín đoạn; chúng có thể
// chồng lên nhau nhưng ƯCLN không bị ảnh hưởng khi một số được tính hai lần. Dựng O(N log N · log A), mỗi câu hỏi O(log A).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CATNHOM.INP", "r", stdin);
    freopen("CATNHOM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    int K = 1; while ((1 << K) <= n) K++;
    vector<vector<int>> st(K, vector<int>(n + 1));
    for (int i = 1; i <= n; i++) scanf("%d", &st[0][i]);
    for (int k = 1; k < K; k++)
        for (int i = 1; i + (1 << k) - 1 <= n; i++) st[k][i] = __gcd(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
    vector<int> lg(n + 1, 0);
    for (int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
    string out;
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int k = lg[r - l + 1];
        out += to_string(__gcd(st[k][l], st[k][r - (1 << k) + 1])); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
