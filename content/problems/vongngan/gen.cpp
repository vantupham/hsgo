// gen <nhóm 1..2> <seed>.  1: N <= 15, M <= 30;  2: N <= 3000, M <= 6000.  Không có khuyên, không có cạnh lặp.
// seed 1: một vòng lớn qua mọi đỉnh + vài dây cung;  2: cây + ít cạnh thêm (vòng dài);  3: cây (-1);
// 4: hình chữ θ (ba đường nối hai đỉnh), cạnh đường dài liệt kê trước — DFS chỉ thấy vòng dài;  5: nhiều thành phần, vòng ngắn nhất nằm ở thành phần không chứa đỉnh 1;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6823);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 15 : 3000, MM = g == 1 ? 30 : 6000;
    int n = seed <= 5 ? MN : (int)rnd(3, MN);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    set<pair<int, int>> da;
    vector<pair<int, int>> e;
    auto add = [&](int a, int b) { if (a == b || (int)e.size() >= MM) return; int x = p[a], y = p[b]; if (x > y) swap(x, y); if (da.insert({x, y}).second) e.push_back({x, y}); };
    auto cay = [&](int lo, int hi) { for (int i = lo + 1; i < hi; i++) add(i, rnd(max(lo, i - 30), i - 1)); };
    if (t == 1) { for (int i = 0; i < n; i++) add(i, (i + 1) % n); for (int k = 0; k < (g == 1 ? 2 : 5); k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else if (t == 2) { cay(0, n); for (int k = 0; k < (g == 1 ? 2 : 4); k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else if (t == 3) cay(0, n);
    else if (t == 4) {
        // "chữ θ": hai đỉnh a (tên 1) và b nối bởi ba đường dài L3 > L2 > L1; vòng ngắn nhất = L1 + L2.
        // Cạnh của đường dài nhất được liệt kê trước để DFS từ đỉnh 1 đi đường vòng xa.
        for (int i = 0; i < n; i++) if (p[i] == 1) { swap(p[i], p[0]); break; }
        int L1 = g == 1 ? 2 : (int)rnd(3, 6), L2 = L1 + (g == 1 ? 2 : (int)rnd(1, 10)), L3 = g == 1 ? 7 : n / 2;
        int nx = 2;                                      // chỉ số 0 = a, 1 = b
        auto duong = [&](int L) { int prev = 0; for (int k = 1; k < L; k++) { add(prev, nx); prev = nx++; } add(prev, 1); };
        duong(L3); duong(L2); duong(L1);
        for (int i = nx; i < n; i++) add(i, rnd(0, i - 1));
    }
    else if (t == 5) {
        int A = n / 2;
        for (int i = 0; i < A; i++) add(i, (i + 1) % A);              // vòng dài A chứa nhiều đỉnh
        cay(A, n); add(n - 1, n - 2); add(n - 2, n - 3); if (n - A > 6) { add(n - 3, n - 4); add(n - 4, n - 1); }
        for (int i = 0; i < n; i++) if (p[i] == 1) { swap(p[i], p[0]); break; }  // đỉnh 1 nằm trên vòng dài
        e.clear(); da.clear();
        for (int i = 0; i < A; i++) add(i, (i + 1) % A);
        cay(A, n); add(n - 1, n - 3); add(n - 3, n - 5 >= A ? n - 5 : n - 2); add(n - 5 >= A ? n - 5 : n - 2, n - 1);
    } else if (t == 6) { cay(0, n); int x = rnd(0, n / 2 + 1); for (int k = 0; k < x; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else { int m = rnd(n / 2, min<ll>(MM, 2LL * n)); for (int k = 0; k < m; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    if (t != 4) for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [u, v] : e) { if (t != 4 && rnd(0, 1)) swap(u, v); s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
