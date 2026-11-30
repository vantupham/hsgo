// gen <nhóm 1..2> <seed>.  1: N, M <= 2000;  2: N, M <= 5·10^5.
// seed 1: N = M = max, giá trị lớn;  2: N = M = max, giá trị trong [0, 5] (rất nhiều cặp hòa);
// 3: N = M = max, mọi người đội A mạnh hơn mọi người đội B (đáp án N·M);  4: giá trị trong [0, 30];
// còn lại: N, M ngẫu nhiên, phạm vi giá trị ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 101);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), m = seed <= 4 ? MX : (int)rnd(1, MX);
    ll V = seed == 2 ? 5 : seed == 4 ? 30 : seed <= 3 ? 1000000000 : (rnd(0, 1) ? rnd(1, 100) : 1000000000);
    vector<ll> a(n), b(m);
    for (auto& x : a) x = seed == 3 ? rnd(V / 2 + 1, V) : rnd(0, V);
    for (auto& x : b) x = seed == 3 ? rnd(0, V / 2) : rnd(0, V);
    sort(a.begin(), a.end()); sort(b.begin(), b.end());
    string s = to_string(n) + " " + to_string(m) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    for (int i = 0; i < m; i++) s += to_string(b[i]) + (i + 1 == m ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
