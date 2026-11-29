// Subtask 2: b nguyên tố cùng nhau với 10 nên chu kỳ bắt đầu ngay sau dấu chấm: chia dài tới khi số dư
// quay về số dư ban đầu a % b. SAI khi có phần không tuần hoàn (1/6 = 0.1(6): số dư ban đầu 1 không bao giờ quay lại).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUANHOAN.INP", "r", stdin);
    freopen("TUANHOAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long a, b; scanf("%lld %lld", &a, &b);
        string s = to_string(a / b);
        long long r0 = a % b, r = r0;
        if (r == 0) { puts(s.c_str()); continue; }
        string tp;
        do { r *= 10; tp += char('0' + r / b); r %= b; } while (r != r0 && r != 0 && (long long)tp.size() <= b);
        s += r == 0 ? "." + tp : ".(" + tp + ")";
        puts(s.c_str());
    }
}
