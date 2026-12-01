// LỜI GIẢI SAI: tham lam — nhân 3 khi còn không vượt B, không được thì nhân 2, không được nữa thì +1. Nhân sớm có thể
// làm lỡ: ví dụ A = 5, B = 12: tham lam 5 → 10 → 11 → 12 (3 lần), nhưng 5 → 6 → 12 chỉ 2 lần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NUTBAM.INP", "r", stdin);
    freopen("NUTBAM.OUT", "w", stdout);
    int B, Q; scanf("%d %d", &B, &Q);
    string out;
    while (Q--) {
        long long x; scanf("%lld", &x);
        int dem = 0;
        while (x < B) { if (3 * x <= B) x *= 3; else if (2 * x <= B) x *= 2; else x++; dem++; }
        out += to_string(dem); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
