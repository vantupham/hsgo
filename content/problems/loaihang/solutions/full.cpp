// Số loại hàng trong đoạn — dãy N mã hàng; Q câu hỏi [l, r]: có bao nhiêu mã khác nhau trong a[l..r]?
// Xử lý ngoại tuyến: sắp câu hỏi theo r. Quét i = 1..N, chỉ đánh dấu (giá trị 1 trong cây Fenwick) LẦN XUẤT HIỆN CUỐI CÙNG tới i
// của mỗi mã: gặp a_i thì bỏ dấu ở lần xuất hiện trước của nó và đặt dấu tại i. Khi i = r, mỗi mã có mặt trong [l, r] có đúng một
// dấu trong [l, r] (lần cuối của nó ≤ r) → đáp án = tổng dấu trên [l, r]. O((N + Q) log N).
#include <bits/stdc++.h>
using namespace std;
int n; vector<int> t;
void cong(int i, int v) { for (; i <= n; i += i & -i) t[i] += v; }
int pre(int i) { int s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
int main() {
    freopen("LOAIHANG.INP", "r", stdin);
    freopen("LOAIHANG.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    vector<array<int, 3>> h(q);                  // (r, l, chỉ số)
    for (int k = 0; k < q; k++) { scanf("%d %d", &h[k][1], &h[k][0]); h[k][2] = k; }
    sort(h.begin(), h.end());
    t.assign(n + 1, 0);
    unordered_map<int, int> cuoi; cuoi.reserve(2 * n);
    vector<int> kq(q);
    int i = 0;
    for (auto& x : h) {
        while (i < x[0]) {
            i++;
            auto it = cuoi.find(a[i]);
            if (it != cuoi.end()) cong(it->second, -1);
            cuoi[a[i]] = i; cong(i, 1);
        }
        kq[x[2]] = pre(x[0]) - pre(x[1] - 1);
    }
    string out;
    for (int v : kq) { out += to_string(v); out += '\n'; }
    fputs(out.c_str(), stdout);
}
