// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 3·10^5.  1 <= a <= 10^6.
// seed 1: giảm dần (đáp án lớn nhất);  2: giá trị trong [1, 4];  3: ngẫu nhiên;  4: gần tăng dần;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 5381);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000;
    int MX = g == 1 ? 5000 : 300000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    vector<ll> a(n);
    if (seed == 1) { for (auto& x : a) x = rnd(1, V); sort(a.rbegin(), a.rend()); }
    else if (seed == 2) for (auto& x : a) x = rnd(1, 4);
    else if (seed == 3) for (auto& x : a) x = rnd(1, V);
    else if (seed == 4) { for (auto& x : a) x = rnd(1, V); sort(a.begin(), a.end()); for (int k = 0; k < n / 50 + 1; k++) swap(a[rnd(0, n - 1)], a[rnd(0, n - 1)]); }
    else { ll W = rnd(0, 1) ? rnd(1, 30) : V; for (auto& x : a) x = rnd(1, W); }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
