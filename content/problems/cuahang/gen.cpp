// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 300;  3: N <= 5000.  1 <= K <= N, |v| <= 10^6, cha p_i tuỳ ý (cây gốc 1).
// seed 1: K = 4N/5, cây ngẫu nhiên, nhiều đỉnh lỗ làm "cửa ngõ" tới đỉnh lời;  2: cây là đường dài;  3: hình sao;
// 4: K = N;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 300 : 5000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int K = t == 4 ? n : t == 1 ? max(1, n - n / 5) : (int)rnd(1, n);
    const ll A = 1000000;
    vector<int> lab(n + 1); iota(lab.begin(), lab.end(), 0);
    for (int i = n; i > 2; i--) swap(lab[i], lab[rnd(2, i)]);
    vector<int> par(n + 1, 0);
    for (int i = 2; i <= n; i++) par[i] = t == 2 ? i - 1 : t == 3 ? 1 : (int)rnd(max(1, i - 20), i - 1);
    vector<ll> v(n + 1);
    for (int i = 1; i <= n; i++) v[i] = t == 1 ? (rnd(0, 2) == 0 ? -rnd(A / 2, A) : rnd(0, A)) : rnd(-A, A);
    vector<ll> vv(n + 1); vector<int> pp(n + 1, 0);
    for (int i = 1; i <= n; i++) { vv[lab[i]] = v[i]; if (i > 1) pp[lab[i]] = lab[par[i]]; }
    string s = to_string(n) + " " + to_string(K) + "\n";
    for (int i = 1; i <= n; i++) { s += to_string(vv[i]); s += i < n ? ' ' : '\n'; }
    s += "0";                                    // vị trí của cha người 1 (không dùng) để dòng không bao giờ rỗng
    for (int i = 2; i <= n; i++) s += " " + to_string(pp[i]);
    s += "\n";
    fputs(s.c_str(), stdout);
}
