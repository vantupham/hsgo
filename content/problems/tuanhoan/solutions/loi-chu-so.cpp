// LỜI GIẢI SAI: dò chu kỳ theo CHỮ SỐ lặp lại thay vì SỐ DƯ lặp lại. 1/7 = 0.(142857) tình cờ đúng (sáu chữ số khác nhau),
// nhưng 1/17 = 0.(0588235294117647) có chữ số 5 lặp lại trong chu kỳ nên bị cắt sai.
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
        if (r == 0) { puts(s.c_str()); continue; }
        int vt[10]; fill(vt, vt + 10, -1);
        string tp; int lap = -1;
        while (r != 0) {
            r *= 10; int d = r / b; r %= b;
            if (vt[d] != -1) { lap = vt[d]; break; }
            vt[d] = tp.size(); tp += char('0' + d);
        }
        if (lap < 0) s += "." + tp; else s += "." + tp.substr(0, lap) + "(" + tp.substr(lap) + ")";
        puts(s.c_str());
    }
}
