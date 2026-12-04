// Dãy con tăng dài nhất — chọn các phần tử (giữ thứ tự, không cần liền nhau) tăng NGẶT, dài nhất.
// d[L] = giá trị cuối NHỎ NHẤT của một dãy con tăng độ dài L + 1 đã gặp. Mảng d tăng ngặt; phần tử x thay vào vị trí lower_bound(x)
// (phần tử đầu tiên >= x) — dùng lower_bound để hai số bằng nhau không nối được vào nhau. Độ dài d là đáp án. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAYTANG.INP", "r", stdin);
    freopen("DAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> d;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        auto it = lower_bound(d.begin(), d.end(), x);
        if (it == d.end()) d.push_back(x); else *it = x;
    }
    printf("%d\n", (int)d.size());
}
