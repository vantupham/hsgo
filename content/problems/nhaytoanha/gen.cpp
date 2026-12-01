// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 3·10^5.
// seed 1: ngẫu nhiên lớn;  2: chiều cao trong [1, 3] (nhiều toà bằng nhau);  3: hình răng cưa (nhảy qua các "thung lũng" và
// "đỉnh");  4: tăng dần;  5: ngẫu nhiên nhỏ [1, 20];  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 5099);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 3000 : 300000;
    int n = seed <= 5 ? MX : (int)rnd(2, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> h(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) h[i] = rnd(1, V);
        else if (t == 2) h[i] = rnd(1, 3);
        else if (t == 3) h[i] = min(V, (i % 2 ? rnd(1, 1000) : rnd(V - 2000, V - 500)) + (i % 7 == 0 ? 0 : rnd(0, 500)));
        else if (t == 4) h[i] = i + 1;
        else h[i] = rnd(1, 20);
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(h[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
