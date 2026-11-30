// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: a lớn, K vừa (khoảng một nửa số cặp);  2: K = 0 (mọi cặp: đáp án N(N − 1)/2);  3: a trong [0, 6], K = 1
// (rất nhiều cặp vừa đúng bằng);  4: K = 10⁹ (chỉ các cột gần nhau);  5: a lớn, K nhỏ ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 9157);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    ll K; vector<ll> a(n);
    if (t == 1) { K = 2 * V / n; for (auto& x : a) x = rnd(0, V); }
    else if (t == 2) { K = 0; for (auto& x : a) x = rnd(0, V); }
    else if (t == 3) { K = 1; for (auto& x : a) x = rnd(0, 6); }
    else if (t == 4) { K = V; for (auto& x : a) x = rnd(0, V); }
    else { K = rnd(0, 4 * V / n + 1); for (auto& x : a) x = rnd(0, V); }
    string s = to_string(n) + " " + to_string(K) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
