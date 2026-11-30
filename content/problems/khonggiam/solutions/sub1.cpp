// Subtask 1: mỗi câu hỏi so sánh từng cặp liền nhau trong đoạn. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHONGGIAM.INP", "r", stdin);
    freopen("KHONGGIAM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        bool ok = true;
        for (int i = l; i < r && ok; i++) if (a[i] > a[i + 1]) ok = false;
        puts(ok ? "CO" : "KHONG");
    }
}
