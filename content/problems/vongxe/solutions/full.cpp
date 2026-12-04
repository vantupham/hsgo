// Xe buýt vòng tròn — N trạm trên vòng tròn, tới trạm i xe nhận g_i lít, đi từ trạm i sang trạm i+1 tốn c_i lít. Bình rỗng lúc
// xuất phát. Tìm trạm xuất phát có số thứ tự nhỏ nhất để đi hết một vòng, hoặc -1.
// Một lượt quét: cộng dồn d_i = g_i − c_i từ điểm xuất phát `bd`; hễ tổng âm tại trạm i thì mọi trạm từ bd tới i đều không xuất
// phát được (xuất phát ở giữa đoạn còn thiếu nhiều hơn, vì phần đầu đoạn luôn có tổng không âm) — chuyển bd sang i + 1.
// Nếu tổng mọi d_i âm thì không trạm nào đi hết vòng; ngược lại bd là trạm nhỏ nhất đi được. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VONGXE.INP", "r", stdin);
    freopen("VONGXE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> g(n), c(n);
    for (auto& x : g) scanf("%lld", &x);
    for (auto& x : c) scanf("%lld", &x);
    long long tong = 0, cur = 0; int bd = 0;
    for (int i = 0; i < n; i++) {
        long long d = g[i] - c[i];
        tong += d; cur += d;
        if (cur < 0) { bd = i + 1; cur = 0; }   // không trạm nào trong [bd, i] xuất phát được
    }
    printf("%d\n", tong < 0 ? -1 : bd + 1);
}
