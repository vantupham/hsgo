// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 10^6.  0 <= a <= 10^9.
// seed 1: ngẫu nhiên;  2: tăng dần;  3: giá trị trong [0, 3];  4: hình núi;  5: mọi phần tử bằng nhau;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6833);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 3000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = rnd(0, V);
        else if (t == 2) a[i] = (ll)i * (V / n);
        else if (t == 3) a[i] = rnd(0, 3);
        else if (t == 4) a[i] = V - llabs((ll)i - n / 2) * (V / n) - rnd(0, 5);
        else a[i] = 12345;
        a[i] = max(0LL, a[i]);
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
