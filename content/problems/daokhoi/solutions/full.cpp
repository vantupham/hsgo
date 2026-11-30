// Đảo khối — dãy 2^n phần tử, mỗi thao tác q đảo ngược từng khối 2^q phần tử liên tiếp, rồi hỏi số nghịch thế.
// Nhìn dãy như cây merge sort: tầng k gồm các khối 2^k phần tử, mỗi khối có nửa trái và nửa phải.
// Số nghịch thế = Σ theo tầng k của "số cặp (x ở nửa trái, y ở nửa phải của cùng một khối tầng k) với x > y".
// Đảo mọi khối 2^q: ở các tầng k ≤ q, mỗi khối tầng k bị đảo ngược ⇒ hai nửa đổi chỗ (và mỗi nửa bị đảo, nhưng tập phần tử
// không đổi) ⇒ số cặp vắt qua "trái > phải" trở thành số cặp "trái < phải" ban đầu. Các tầng k > q: hai nửa vẫn giữ
// nguyên tập phần tử ⇒ không đổi.
// Nên chỉ cần tính trước, cho mỗi tầng k: nho[k][0] = số cặp vắt qua trái > phải, nho[k][1] = số cặp trái < phải
// (cặp bằng nhau không thuộc loại nào), giữ trạng thái lat[k]; thao tác q lật lat[1..q]; đáp án = Σ nho[k][lat[k]].
// Tính trước bằng merge sort O(n·2^n), mỗi thao tác O(n).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
vector<ll> a, tam;
ll nho[21][2];
void giai(int l, int r, int k) {                 // đoạn [l, r) dài 2^k
    if (k == 0) return;
    int mid = (l + r) / 2;
    giai(l, mid, k - 1); giai(mid, r, k - 1);
    int j = mid;                                  // trái > phải: với mỗi x ở trái, đếm y < x ở phải
    for (int i = l; i < mid; i++) { while (j < r && a[j] < a[i]) j++; nho[k][0] += j - mid; }
    j = mid;                                      // trái < phải: với mỗi x ở trái, đếm y > x ở phải
    for (int i = l; i < mid; i++) { while (j < r && a[j] <= a[i]) j++; nho[k][1] += r - j; }
    merge(a.begin() + l, a.begin() + mid, a.begin() + mid, a.begin() + r, tam.begin() + l);
    copy(tam.begin() + l, tam.begin() + r, a.begin() + l);
}
int main() {
    freopen("DAOKHOI.INP", "r", stdin);
    freopen("DAOKHOI.OUT", "w", stdout);
    int m; scanf("%d %d", &n, &m);
    int N = 1 << n;
    a.resize(N); tam.resize(N);
    for (auto& x : a) scanf("%lld", &x);
    giai(0, N, n);
    int lat[21] = {0};
    string out;
    while (m--) {
        int q; scanf("%d", &q);
        for (int k = 1; k <= q; k++) lat[k] ^= 1;
        ll s = 0;
        for (int k = 1; k <= n; k++) s += nho[k][lat[k]];
        out += to_string(s); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
