// gen <nhóm 1..2> <seed>.  1: N <= 1000, M <= 2000;  2: N <= 10^5, M <= 2*10^5.  1 <= K <= N.
// seed 1: một đường thẳng qua mọi người (thứ tự xáo trộn), S ở một đầu, K = N (lan từng lượt cần N lượt);
// 2: đồ thị ngẫu nhiên thưa, K nhỏ;  3: lưới vuông (nhiều đường vòng, DFS đi lạc), K vừa;  4: nhiều thành phần;
// 5: cây ngẫu nhiên sâu + cạnh tắt, K lớn;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1777);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(1, MN);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    int S = p[0], K;
    auto ngau = [&](int m) { for (int i = 0; i < m; i++) e.push_back({(int)rnd(1, n), (int)rnd(1, n)}); };
    if (t == 1) { for (int i = 0; i + 1 < n; i++) e.push_back({p[i], p[i + 1]}); K = n; }
    else if (t == 2) { ngau(n * 3 / 2); K = rnd(1, 6); S = rnd(1, n); }
    else if (t == 3) { int w = (int)sqrt((double)n); for (int i = 0; i < n; i++) { if ((i + 1) % w && i + 1 < n) e.push_back({p[i], p[i + 1]}); if (i + w < n) e.push_back({p[i], p[i + w]}); } K = rnd(w / 2, w); S = p[rnd(0, n - 1)]; }
    else if (t == 4) { int k = rnd(5, 30); for (int i = 0; i < n * 3 / 2; i++) { int c = rnd(0, k - 1); int a = rnd(0, n / k - 1), b = rnd(0, n / k - 1); e.push_back({p[c * (n / k) + a], p[c * (n / k) + b]}); } K = rnd(2, 20); S = p[rnd(0, n - 1)]; }
    else if (t == 5) { for (int i = 1; i < n; i++) e.push_back({p[i], p[max(0, i - (int)rnd(1, 3))]}); for (int i = 0; i < n / 20; i++) { int a = rnd(0, n - 1), b = rnd(0, n - 1); e.push_back({p[a], p[b]}); } K = rnd(n / 50 + 1, n / 10 + 1); }
    else if (t == 6) { ngau(rnd(0, min<ll>(MM, 2LL * n))); K = rnd(1, n); S = rnd(1, n); }
    else { int w = max(1, (int)rnd(1, 40)); for (int i = 0; i < n; i++) { if ((i + 1) % w && i + 1 < n) e.push_back({p[i], p[i + 1]}); if (i + w < n && rnd(0, 2)) e.push_back({p[i], p[i + w]}); } K = rnd(1, max(1, n / w + w)); K = min(K, n); S = p[rnd(0, n - 1)]; }
    while ((int)e.size() > MM) e.pop_back();
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    K = max(1, min(K, n));
    string s = to_string(n) + " " + to_string(e.size()) + " " + to_string(S) + " " + to_string(K) + "\n";
    for (auto& [u, v] : e) { s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
