// gen <nhóm 1..2> <seed>.  1: N <= 12, M <= 30;  2: N <= 10^5, M <= 2*10^5.  Không có khuyên; có thể có cạnh lặp.
// seed 1: chuỗi các lớp rộng 1..3 nối đầy đủ giữa hai lớp kề + cạnh trong cùng lớp (số đường rất lớn);
// 2: cây ngẫu nhiên (cha gần) + cạnh ngẫu nhiên;  3: lưới (số đường là tổ hợp rất lớn);  4: N không tới được;
// 5: đường thẳng với nhiều cạnh lặp giữa hai đỉnh kề;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 5039);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 12 : 100000, MM = g == 1 ? 30 : 200000;
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    int n = seed <= 5 ? MN : (int)rnd(2, MN);
    if (t == 1 && g == 2) n = MN / 2;                 // mỗi cặp lớp kề có tới 9 cạnh: giữ M <= 2·10^5
    vector<pair<int, int>> e;
    // nhãn: đỉnh trong thứ tự xây dựng i (0..n-1) -> tên; đỉnh 0 -> 1, đỉnh n-1 -> N, còn lại xáo trộn
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 2; i > 1; i--) swap(p[i], p[rnd(1, i)]);
    auto add = [&](int a, int b) { if (a != b && (int)e.size() < MM) e.push_back({p[a], p[b]}); };
    if (t == 1) {
        vector<vector<int>> lop; lop.push_back({0});
        int i = 1;
        while (i < n - 1) { int w = min<ll>(rnd(1, 3), n - 1 - i); vector<int> L; for (int k = 0; k < w; k++) L.push_back(i++); lop.push_back(L); }
        lop.push_back({n - 1});
        for (size_t k = 0; k + 1 < lop.size(); k++) { for (int a : lop[k]) for (int b : lop[k + 1]) add(a, b); if (lop[k].size() > 1 && rnd(0, 2) == 0) add(lop[k][0], lop[k][1]); }
    } else if (t == 2) { for (int i = 1; i < n; i++) add(i, rnd(max(0, i - 50), i - 1)); for (int k = 0; k < n / 2; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else if (t == 3) { int w = max(1, (int)sqrt((double)n)); for (int i = 0; i < n; i++) { if ((i + 1) % w && i + 1 < n) add(i, i + 1); if (i + w < n) add(i, i + w); } }
    else if (t == 4) { for (int k = 0; k < n; k++) { int a = rnd(0, n - 2), b = rnd(0, n - 2); add(a, b); } }
    else if (t == 5) { for (int i = 0; i + 1 < n; i++) { int k = (g == 1 && i > 7) ? 1 : (int)rnd(1, 2); while (k--) add(i, i + 1); } }
    else if (t == 6) { for (int i = 1; i < n; i++) add(i, rnd(0, i - 1)); int x = rnd(0, n); for (int k = 0; k < x; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else { int w = rnd(2, 6); for (int i = 0; i + 1 < n; i++) { add(i, i + 1); for (int k = 2; k <= w && i + k < n; k++) if (rnd(0, 9 * w) < 7) add(i, i + k); } }
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [u, v] : e) { if (rnd(0, 1)) swap(u, v); s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
