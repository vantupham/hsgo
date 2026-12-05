// gen <nhóm 1..3> <seed>.  1: N <= 20;  2: N, a <= 300;  3: N, a <= 2000.  1 <= a_i.
// seed 1: giá lớn ngẫu nhiên (ít tổng trùng);  2: toàn số chẵn (chỉ tổng chẵn);  3: nhiều món nhỏ;  4: các giá là bội của một số;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 20 : g == 2 ? 300 : 2000, MA = g == 1 ? 1000 : g == 2 ? 300 : 2000;
    int n = seed <= 4 ? MN : (int)rnd(1, MN);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int k = (int)rnd(3, 30);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x;
        if (t == 1) x = rnd(MA / 2, MA);
        else if (t == 2) x = 2 * rnd(1, MA / 2);
        else if (t == 3) x = rnd(1, 10);
        else if (t == 4) x = k * rnd(1, max(1, MA / k));
        else x = rnd(1, MA);
        s += to_string(x); s += i + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
