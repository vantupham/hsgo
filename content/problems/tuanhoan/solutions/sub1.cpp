// Subtask 1: b chỉ có ước 2 và 5 nên phép chia dài dừng (số dư về 0) sau không quá khoảng 20 chữ số.
// Chia dài tới khi số dư bằng 0 — với b khác (ví dụ 3) sẽ không bao giờ dừng, nên đặt giới hạn 60 chữ số.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUANHOAN.INP", "r", stdin);
    freopen("TUANHOAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long a, b; scanf("%lld %lld", &a, &b);
        string s = to_string(a / b);
        long long r = a % b;
        if (r) { s += "."; for (int k = 0; r && k < 60; k++) { r *= 10; s += char('0' + r / b); r %= b; } }
        puts(s.c_str());
    }
}
