// Các tổng đạt được — N món đồ có giá a_i; đếm số giá trị S > 0 khác nhau mà có thể chọn một tập món có tổng giá đúng bằng S.
// QHĐ tổng tập con trên bitset: bit s bật nghĩa là tổng s đạt được. Thêm món a: b |= b << a (mọi tổng cũ cộng thêm a), một phép
// trên cả dãy bit — nhanh gấp 64 lần duyệt từng tổng. O(N · S / 64).
#include <bits/stdc++.h>
using namespace std;
const int MAXS = 4000001;
bitset<MAXS> b;
int main() {
    freopen("CACTONG.INP", "r", stdin);
    freopen("CACTONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    b[0] = 1;
    for (int i = 0; i < n; i++) { int a; scanf("%d", &a); b |= b << a; }
    printf("%d\n", (int)b.count() - 1);             // bỏ tổng 0 (tập rỗng)
}
