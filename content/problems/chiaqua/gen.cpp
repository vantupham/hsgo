// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 200.  1 <= a_i <= 2000.
// seed 1: nhiều món 2 và 3 (tham lam lệch);  2: giá trị lớn ngẫu nhiên;  3: một món rất lớn và nhiều món nhỏ;
// 4: toàn số chẵn trừ một số lẻ (chênh lệch ít nhất là 1);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : 200;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(2, 3) * (g == 1 ? 1 : rnd(1, 600));
        else if (t == 2) x = rnd(1000, 2000);
        else if (t == 3) x = i == 0 ? 2000 : rnd(1, 50);
        else if (t == 4) x = i == 0 ? 2 * rnd(1, 999) + 1 : 2 * rnd(1, 1000);
        else x = rnd(1, rnd(1, 2000));
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
