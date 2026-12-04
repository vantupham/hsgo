// gen <nhóm 1..3> <seed>.  1: độ dài <= 100;  2: <= 10^4;  3: <= 10^6.  Chữ số đầu khác 0.
// seed 1: xâu không tăng dài, chỉ vài chữ số cuối bị xáo (phải đi rất xa mới gặp chỗ cần đổi; chữ số đầu đã lớn nhất);
// 2: tiền tố 9…9, rồi một chữ số nhỏ, phía sau có nhiều chữ số bằng nhau lớn nhất;  3: xâu không tăng (không cần đổi);
// 4: ngẫu nhiên;  còn lại: ngẫu nhiên với ít loại chữ số, đôi khi tiền tố không tăng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 100 : g == 2 ? 10000 : 1000000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(5, 7);
    string s(n, '0');
    auto khongtang = [&](int len) {            // xâu không tăng độ dài len, bắt đầu bằng 9
        string r(len, '0'); int d = 9;
        for (int i = 0; i < len; i++) { if (i && rnd(1, max(2, len / 9)) == 1 && d > 0) d--; r[i] = '0' + d; }
        return r;
    };
    if (t == 1) {
        s = khongtang(n);
        int k = min(n, 6);
        for (int i = n - k; i < n; i++) if (i > 0) s[i] = '0' + rnd(0, 9);
    } else if (t == 2) {
        int p = (int)rnd(0, n / 2);
        for (int i = 0; i < n; i++) s[i] = '0' + rnd(0, 7);
        for (int i = 0; i < p; i++) s[i] = '9';
        if (p < n) s[p] = '0' + rnd(1, 3);
        for (int i = p + 1; i < n; i++) if (rnd(1, 20) == 1) s[i] = '8';
    } else if (t == 3) s = khongtang(n);
    else if (t == 4) for (int i = 0; i < n; i++) s[i] = '0' + rnd(0, 9);
    else {
        int lo = (int)rnd(0, 8), hi = (int)rnd(lo + 1, 9);
        for (int i = 0; i < n; i++) s[i] = '0' + rnd(lo, hi);
        if (t == 6) { string p = khongtang((int)rnd(0, n)); for (size_t i = 0; i < p.size(); i++) s[i] = p[i]; }
    }
    if (s[0] == '0') s[0] = '0' + rnd(1, 9);
    s += '\n';
    fputs(s.c_str(), stdout);
}
