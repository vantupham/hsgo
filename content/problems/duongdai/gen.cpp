// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 2*10^5.  Cây; tên đỉnh xáo trộn.
// seed 1: đường thẳng qua mọi đỉnh, đỉnh 1 ở GIỮA (BFS một lần từ 1 chỉ ra nửa đường kính; đệ quy sâu N/2);
// 2: cây ngẫu nhiên (cha ngẫu nhiên);  3: hình sao;  4: "con sâu": đường dài, mỗi đỉnh treo vài lá, đỉnh 1 là một lá giữa;
// 5: đường thẳng qua mọi đỉnh, đỉnh 1 ở một đầu (đệ quy sâu N);  còn lại: cây sâu ngẫu nhiên (cha cách 1..3 bậc).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 8287);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(1, MN);
    int t = seed <= 5 ? seed : 6;
    vector<int> par(n, -1);                         // cây trên chỉ số 0..n-1, gốc 0
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    int dinh1 = -1;                                 // chỉ số được đặt tên là 1 (-1: theo xáo trộn)
    if (t == 1 || t == 5) { for (int i = 1; i < n; i++) par[i] = i - 1; dinh1 = t == 1 ? n / 2 : 0; }
    else if (t == 2) { for (int i = 1; i < n; i++) par[i] = rnd(0, i - 1); }
    else if (t == 3) { for (int i = 1; i < n; i++) par[i] = 0; }
    else if (t == 4) { int L = n / 3; for (int i = 1; i < L; i++) par[i] = i - 1; for (int i = L; i < n; i++) par[i] = rnd(0, L - 1); dinh1 = L + (n - L) / 2; par[dinh1] = L / 2; }
    else { for (int i = 1; i < n; i++) par[i] = max(0, i - (int)rnd(1, 3)); }
    if (dinh1 >= 0) for (int i = 0; i < n; i++) if (p[i] == 1) { swap(p[i], p[dinh1]); break; }
    vector<pair<int, int>> e;
    for (int i = 1; i < n; i++) e.push_back(rnd(0, 1) ? make_pair(p[i], p[par[i]]) : make_pair(p[par[i]], p[i]));
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + "\n";
    for (auto& [u, v] : e) { s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
