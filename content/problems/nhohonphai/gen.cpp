// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: ngẫu nhiên lớn;  2: giá trị trong [1, 5] (nhiều bạn cao bằng nhau);  3: giảm dần;  4: tăng dần có vài chỗ đổi;
// 5: giá trị trong [150, 190];  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 5021);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    vector<ll> a(n);
    if (seed == 1) for (auto& x : a) x = rnd(1, 1000000000);
    else if (seed == 2) for (auto& x : a) x = rnd(1, 5);
    else if (seed == 3) for (int i = 0; i < n; i++) a[i] = 1000000000 - i;
    else if (seed == 4) { for (int i = 0; i < n; i++) a[i] = i + 1; for (int k = 0; k < n / 50 + 1; k++) swap(a[rnd(0, n - 1)], a[rnd(0, n - 1)]); }
    else if (seed == 5) for (auto& x : a) x = rnd(150, 190);
    else { ll V = rnd(0, 1) ? rnd(1, 30) : 1000000000; for (auto& x : a) x = rnd(1, V); }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
