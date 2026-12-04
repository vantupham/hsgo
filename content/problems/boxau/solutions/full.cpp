// Bỏ một ngày xấu — chọn một đoạn ngày liên tiếp, được bỏ đi TỐI ĐA một ngày trong đoạn (đoạn còn lại khác rỗng); tổng lãi lớn nhất.
// QHĐ hai trạng thái tại mỗi ngày i (đoạn kết thúc ở i): k[i] = chưa bỏ ngày nào = max(k[i−1], 0) + a_i (Kadane);
// b[i] = đã bỏ đúng một ngày = max(b[i−1] + a_i (bỏ ở trước), k[i−1] (bỏ chính ngày i)). Đáp án max mọi k[i], b[i]. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOXAU.INP", "r", stdin);
    freopen("BOXAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    const long long AM = LLONG_MIN / 4;
    long long k = AM, b = AM, kq = AM;
    for (int i = 0; i < n; i++) {
        long long a; scanf("%lld", &a);
        long long nb = max(b + a, k);             // dùng k của ngày trước
        long long nk = max(k, 0LL) + a;
        k = nk; b = nb;
        kq = max({kq, k, b});
    }
    printf("%lld\n", kq);
}
