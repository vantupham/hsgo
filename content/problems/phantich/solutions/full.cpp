// Phân tích thừa số — thử chia N cho d = 2, 3, 4, … khi d·d <= N (N là phần CÒN LẠI, giảm dần).
//   Gặp d chia hết thì chia mãi tới hết, đếm số mũ. Không cần kiểm tra d nguyên tố: mọi ước nguyên tố
//   nhỏ hơn d đã bị chia hết khỏi N, nên d hợp số không thể chia hết phần còn lại.
//   Sau vòng lặp, nếu phần còn lại > 1 thì nó là MỘT số nguyên tố (lớn hơn √ của nó, chưa được xét).
// O(√N) mỗi câu hỏi: tới 10^6 phép chia với N = 10^12.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
string phanTich(ll n) {
    string s = to_string(n) + " =";
    bool dau = true;
    auto them = [&](ll p, int e) {
        s += dau ? " " : " * ";
        s += to_string(p);
        if (e > 1) s += "^" + to_string(e);
        dau = false;
    };
    for (ll d = 2; d * d <= n; d++) {
        if (n % d) continue;
        int e = 0;
        while (n % d == 0) { n /= d; e++; }
        them(d, e);
    }
    if (n > 1) them(n, 1);
    return s;
}
int main() {
    freopen("PHANTICH.INP", "r", stdin);
    freopen("PHANTICH.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); puts(phanTich(n).c_str()); }
}
