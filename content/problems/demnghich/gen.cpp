// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: N = max, giảm ngặt (đáp án lớn nhất N(N − 1)/2);  2: N = max, giá trị trong [1, 5] (rất nhiều cặp bằng nhau);
// 3: N = max, ngẫu nhiên tới 10^9;  4: N = max, gần tăng dần (vài cặp bị đổi chỗ);  5: N = max, giảm dần không ngặt (mỗi giá trị lặp 3 lần);
// còn lại: N và phạm vi giá trị ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 211);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    vector<ll> a(n);
    if (seed == 1) for (int i = 0; i < n; i++) a[i] = 1000000000 - i;
    else if (seed == 2) for (auto& x : a) x = rnd(1, 5);
    else if (seed == 3) for (auto& x : a) x = rnd(1, 1000000000);
    else if (seed == 4) { for (int i = 0; i < n; i++) a[i] = i + 1; for (int k = 0; k < n / 100 + 1; k++) swap(a[rnd(0, n - 1)], a[rnd(0, n - 1)]); }
    else if (seed == 5) for (int i = 0; i < n; i++) a[i] = 1000000 - i / 3;
    else { ll V = rnd(0, 1) ? rnd(1, 50) : 1000000000; for (auto& x : a) x = rnd(1, V); }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
