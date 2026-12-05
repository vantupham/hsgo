// Mảng c[i] = số đèn chiếu đoạn i; bật/tắt cộng ±1 trên cả đoạn, câu hỏi đếm số 0 trong đoạn. O(N) mỗi thao tác.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENSANG.INP", "r", stdin);
    freopen("DENSANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> c(n + 1, 0);
    while (q--) {
        int loai, l, r; scanf("%d %d %d", &loai, &l, &r);
        if (loai == 1) for (int i = l; i <= r; i++) c[i]++;
        else if (loai == 2) for (int i = l; i <= r; i++) c[i]--;
        else { int d = 0; for (int i = l; i <= r; i++) d += c[i] == 0; printf("%d\n", d); }
    }
}
