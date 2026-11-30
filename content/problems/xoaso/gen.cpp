// gen <nhóm 1..2> <seed>.  1: độ dài <= 5000;  2: độ dài <= 10^6.  0 <= K < độ dài.
// seed 1: ngẫu nhiên, K = độ dài / 2 (xoá từng chữ số mất O(N·K));  2: chữ số không giảm (phải xoá ở cuối);
// 3: "1" + nhiều số 0 xen chữ số khác (bẫy số 0 ở đầu);  4: K = độ dài − 1;  5: chữ số giảm dần;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4271);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    string s(n, '0');
    for (int i = 0; i < n; i++) {
        if (t == 2) s[i] = char('1' + (ll)i * 9 / n);
        else if (t == 3) s[i] = rnd(0, 9) ? '0' : char('1' + rnd(0, 8));
        else if (t == 5) s[i] = char('9' - (ll)i * 9 / n);
        else s[i] = char('0' + rnd(0, 9));
    }
    if (s[0] == '0') s[0] = '1' + (char)rnd(0, 8);
    if (t == 3) s[0] = '1';
    int k = t == 1 ? n / 2 : t == 4 ? n - 1 : t == 3 ? (int)rnd(1, 3) : (int)rnd(0, n - 1);
    printf("%s %d\n", s.c_str(), k);
}
