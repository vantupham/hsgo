// Subtask 1: mỗi câu hỏi duyệt a[l..r], đếm mã chưa gặp bằng mảng "đã gặp ở câu hỏi thứ mấy" (sau khi nén giá trị). O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LOAIHANG.INP", "r", stdin);
    freopen("LOAIHANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    vector<int> b(a.begin() + 1, a.end());
    sort(b.begin(), b.end()); b.erase(unique(b.begin(), b.end()), b.end());
    for (int i = 1; i <= n; i++) a[i] = lower_bound(b.begin(), b.end(), a[i]) - b.begin();
    vector<int> gap(b.size(), -1);
    for (int k = 0; k < q; k++) {
        int l, r; scanf("%d %d", &l, &r);
        int dem = 0;
        for (int i = l; i <= r; i++) if (gap[a[i]] != k) { gap[a[i]] = k; dem++; }
        printf("%d\n", dem);
    }
}
