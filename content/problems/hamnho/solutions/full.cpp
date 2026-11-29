// Hàm có nhớ — viết f đúng như định nghĩa (đệ quy), nhưng lưu kết quả đã tính vào map.
// Vì ⌊⌊n/2⌋/3⌋ = ⌊n/6⌋, mọi giá trị f cần tới đều có dạng ⌊N / (2^a · 3^b)⌋:
// chỉ khoảng 1000 giá trị khác nhau với N ≤ 10^18 (a ≤ 60, b ≤ 38). Độ sâu đệ quy ≤ 60.
// Map dùng chung cho mọi câu hỏi nên các câu sau còn nhanh hơn.
#include <bits/stdc++.h>
using namespace std;
map<long long, long long> nho;
long long f(long long n) {
    if (n == 0) return 1;
    auto it = nho.find(n);
    if (it != nho.end()) return it->second;          // đã tính rồi: trả lại ngay
    long long kq = f(n / 2) + f(n / 3);
    nho[n] = kq;
    return kq;
}
int main() {
    freopen("HAMNHO.INP", "r", stdin);
    freopen("HAMNHO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%lld\n", f(n)); }
}
