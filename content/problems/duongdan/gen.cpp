// gen <nhóm 1..2> <seed>.  1: không có "." và "..";  2: đầy đủ.  Q <= 10^4, tổng độ dài <= 10^6.
// Tên thư mục: chữ thường/chữ số, đôi khi chứa dấu chấm ("...", ".a", "a.b"). Nhiều '/' liền nhau, '/' ở cuối.
// seed 1: đường dẫn sâu, nhiều ".." (cả ".." ở gốc);  2: nhiều tên bắt đầu bằng hai dấu chấm ("...", "..x");  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3881);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int q = seed <= 3 ? 10000 : (int)rnd(1, 10000);
    int tot = 990000, moi = tot / q;
    auto tenThuong = [&]() { string t; int L = (int)rnd(1, 6); for (int i = 0; i < L; i++) t += rnd(0, 4) ? char('a' + rnd(0, 25)) : char('0' + rnd(0, 9)); return t; };
    string out = to_string(q) + "\n";
    for (int k = 0; k < q; k++) {
        int L = (int)rnd(1, max(1, moi - 10)); string p;
        while ((int)p.size() < L) {
            p += string(rnd(0, 4) == 0 ? rnd(2, 3) : 1, '/');
            int t = (int)rnd(0, 9);
            if (g == 2 && (t <= 2 || (seed == 1 && t <= 5))) p += "..";
            else if (g == 2 && t == 3) p += ".";
            else if (g == 2 && (t == 4 || (seed == 2 && t <= 6))) { const char* d[] = {"...", "..x", ".a", "a.b", "...."}; p += d[rnd(0, 4)]; }
            else p += tenThuong();
        }
        if (rnd(0, 3) == 0) p += "/";
        if (p[0] != '/') p = "/" + p;
        out += p + "\n";
    }
    fputs(out.c_str(), stdout);
}
