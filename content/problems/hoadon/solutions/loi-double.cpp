// LỜI GIẢI SAI: nhân với số thực 1.1 rồi làm tròn. 1.1 không biểu diễn chính xác được trong máy,
// với số tiền lớn kết quả lệch ±1 đồng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOADON.INP", "r", stdin);
    freopen("HOADON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long s = 0;
    for (int i = 0; i < n; i++) { long long p, q; scanf("%lld %lld", &p, &q); s += p * q; }
    printf("%lld %lld\n", s, llround(s * 1.1));
}
