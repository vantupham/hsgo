// Subtask 2: thử bỏ từng ngày x (và không bỏ), mỗi lần chạy Kadane trên phần còn lại nhưng đoạn chỉ được "nhảy qua" đúng ngày x.
// Tương đương: tổng lớn nhất kết thúc ở x − 1 cộng tổng lớn nhất bắt đầu ở x + 1, tính lại cho mỗi x bằng vòng lặp: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOXAU.INP", "r", stdin);
    freopen("BOXAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long best = LLONG_MIN, cur = 0;
    for (int i = 0; i < n; i++) { cur = max(cur, 0LL) + a[i]; best = max(best, cur); }   // không bỏ ngày nào
    if (n == 1) { printf("%lld\n", best); return 0; }
    for (int x = 0; x < n; x++) {
        long long trai = LLONG_MIN, s = 0;        // tổng lớn nhất của đoạn kết thúc ở x − 1
        for (int i = x - 1; i >= 0; i--) { s += a[i]; trai = max(trai, s); }
        long long phai = LLONG_MIN; s = 0;        // tổng lớn nhất của đoạn bắt đầu ở x + 1
        for (int i = x + 1; i < n; i++) { s += a[i]; phai = max(phai, s); }
        if (trai != LLONG_MIN) best = max(best, trai + max(0LL, phai == LLONG_MIN ? 0 : phai));
        if (phai != LLONG_MIN) best = max(best, phai + max(0LL, trai == LLONG_MIN ? 0 : trai));
    }
    printf("%lld\n", best);
}
