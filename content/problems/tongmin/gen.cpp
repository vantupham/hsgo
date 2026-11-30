// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 2·10^5.
// seed 1: ngẫu nhiên tới 10⁸;  2: tăng dần;  3: giảm dần;  4: mọi số bằng 10⁸ (đáp án lớn nhất);  5: giá trị trong [1, 3];
// còn lại: trộn ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2719);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 100000000;
    int MX = g == 1 ? 5000 : 200000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n);
    for (auto& x : a) x = t == 4 ? V : t == 5 ? rnd(1, 3) : rnd(1, V);
    if (t == 2) sort(a.begin(), a.end());
    if (t == 3) sort(a.rbegin(), a.rend());
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
