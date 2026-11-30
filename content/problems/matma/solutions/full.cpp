// Mật mã két sắt — quay lui điền từng chữ số từ trái sang phải, mỗi chữ số chưa dùng (đánh dấu bằng mảng), chữ số đầu khác 0.
// Chỉ có tối đa 9 · 9! ≈ 3.3·10^6 số có các chữ số khác nhau, ít hơn rất nhiều so với 9·10^9 số có 10 chữ số.
// Thử chữ số tăng dần nên các số được sinh theo thứ tự tăng: số hợp lệ đầu tiên là nhỏ nhất, cuối cùng là lớn nhất.
// Giá trị tới ~10^10: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll K, dem = 0, nho = -1, lon = -1;
bool dung[10];
void thu(int i, ll so) {
    if (i == n) {
        if (so % K == 0) { dem++; if (nho < 0) nho = so; lon = so; }
        return;
    }
    for (int d = (i == 0 ? 1 : 0); d <= 9; d++) {
        if (dung[d]) continue;
        dung[d] = true;
        thu(i + 1, so * 10 + d);
        dung[d] = false;
    }
}
int main() {
    freopen("MATMA.INP", "r", stdin);
    freopen("MATMA.OUT", "w", stdout);
    scanf("%d %lld", &n, &K);
    thu(0, 0);
    printf("%lld %lld %lld\n", dem, nho, lon);
}
