// gen <nhóm 1..3> <seed>.  1: N <= 20;  2: N, K <= 3000;  3: N, K <= 10^6.  Bậc hỏng là các bậc khác nhau trong 1..N−1.
// seed 1: K lớn (cộng trực tiếp K số rất chậm), ít bậc hỏng;  2: nhiều bậc hỏng;  3: K = 1 hoặc 2 xen bậc hỏng (dễ ra 0);
// 4: K = N;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : g == 2 ? 3000 : 1000000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int k = t == 1 ? max(1, n / 2) : t == 3 ? (int)rnd(1, 2) : t == 4 ? n : (int)rnd(1, n);
    int m = t == 1 ? (int)rnd(0, max(0, n / 100)) : t == 2 ? (n - 1) / 3 : (int)rnd(0, max(0, (n - 1) / 10));
    if (t == 3) m = (int)rnd(0, max(0, (n - 1) / 20));
    m = min(m, max(0, n - 1));
    vector<int> h;
    if (m > 0) {
        vector<char> co(n, 0);
        while ((int)h.size() < m) { int x = (int)rnd(1, n - 1); if (!co[x]) { co[x] = 1; h.push_back(x); } }
    }
    string s = to_string(n) + " " + to_string(k) + "\n" + to_string(m);
    for (int i = 0; i < m; i++) s += " " + to_string(h[i]);
    s += "\n";
    fputs(s.c_str(), stdout);
}
