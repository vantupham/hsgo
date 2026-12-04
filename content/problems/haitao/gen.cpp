// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 5·10^5.  0 <= a_i <= 10^9.
// seed 1: các bộ "nhỏ lớn nhỏ" (tham lam lấy cây giữa sai);  2: hai cây lớn cách nhau hai cây nhỏ (chẵn/lẻ sai);
// 3: ngẫu nhiên;  4: nhiều số 0;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) { ll b = rnd(A / 4, A / 2); x = i % 3 == 1 ? b + rnd(1, b / 2) : b; }
        else if (t == 2) x = i % 4 == 0 || i % 4 == 3 ? rnd(A / 2, A) : rnd(0, A / 10);
        else if (t == 3) x = rnd(0, A);
        else if (t == 4) x = rnd(0, 2) ? 0 : rnd(1, A);
        else x = rnd(0, rnd(0, A));
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
