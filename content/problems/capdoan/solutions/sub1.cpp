// Mỗi câu hỏi đếm lại từ đầu: duyệt l..r, cộng số lần đã gặp giá trị đó trong đoạn. Dùng mảng đếm theo giá trị đã nén và xoá
// lại sau mỗi câu hỏi. O(N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAPDOAN.INP", "r", stdin);
    freopen("CAPDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    vector<int> gt(a.begin() + 1, a.end());
    sort(gt.begin(), gt.end()); gt.erase(unique(gt.begin(), gt.end()), gt.end());
    for (int i = 1; i <= n; i++) a[i] = int(lower_bound(gt.begin(), gt.end(), a[i]) - gt.begin());
    vector<int> dem(gt.size(), 0);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        long long cap = 0;
        for (int i = l; i <= r; i++) cap += dem[a[i]]++;
        for (int i = l; i <= r; i++) dem[a[i]] = 0;
        printf("%lld\n", cap);
    }
}
