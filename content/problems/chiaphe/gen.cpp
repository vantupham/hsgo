// gen <nhóm 1..2> <seed>.  1: N <= 16, M <= 40;  2: N <= 10^5, M <= 2*10^5.
// Đồ thị hai phía được sinh bằng cách chia ngẫu nhiên các đỉnh vào hai bên rồi chỉ nối hai bên với nhau.
// seed 1: nhiều thành phần, mỗi thành phần lệch về một bên khác nhau (min toàn cục khác tổng min từng phần);
// 2: một chu trình lẻ qua mọi đỉnh (-1);  3: M = 0 (đáp án 0);  4: hai phía ngẫu nhiên, thưa;
// 5: hai phía + MỘT cạnh xấu nối hai đỉnh cùng bên ở rất xa (-1);  còn lại: trộn các kiểu trên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4211);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 16 : 100000, MM = g == 1 ? 40 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(2, MN);
    int t = seed <= 5 ? seed : (int)rnd(1, 6);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    auto haiphia = [&](int lo, int hi, int m, int lech) {    // các đỉnh p[lo..hi), lech = % đỉnh ở bên 0
        vector<int> A, B;
        for (int i = lo; i < hi; i++) (rnd(1, 100) <= lech ? A : B).push_back(p[i]);
        if (A.empty() || B.empty()) return;
        for (size_t i = 0; i < A.size(); i++) e.push_back({A[i], B[rnd(0, B.size() - 1)]});   // mỗi đỉnh có ít nhất một cạnh
        for (size_t i = 0; i < B.size(); i++) e.push_back({B[i], A[rnd(0, A.size() - 1)]});
        for (int k = 0; k < m; k++) e.push_back({A[rnd(0, A.size() - 1)], B[rnd(0, B.size() - 1)]});
    };
    if (t == 1 || t == 6) {
        int k = g == 1 ? (int)rnd(2, 4) : (int)rnd(50, 400), i = 0;
        for (int c = 0; c < k; c++) { int end = c == k - 1 ? n : i + n / k; haiphia(i, end, 0, rnd(0, 1) ? (int)rnd(10, 30) : (int)rnd(70, 90)); i = end; }
        if (t == 6 && rnd(0, 1)) { int u = rnd(1, n), v = rnd(1, n); if (u != v) e.push_back({u, v}); }
    } else if (t == 2) {
        int len = n % 2 ? n : n - 1;
        for (int i = 0; i < len; i++) e.push_back({p[i], p[(i + 1) % len]});
    } else if (t == 3) {
    } else if (t == 4) {
        haiphia(0, n, g == 1 ? 3 : n / 4, 50);
    } else {
        haiphia(0, n, g == 1 ? 5 : n / 2, (int)rnd(30, 70));
        // cạnh xấu: hai đỉnh cùng bên (theo phép chia đã dùng), tìm bằng tô màu
        vector<vector<int>> ke(n + 1);
        for (auto& [u, v] : e) { ke[u].push_back(v); ke[v].push_back(u); }
        vector<int> mau(n + 1, -1);
        int s = e.empty() ? 1 : e[0].first; mau[s] = 0; vector<int> q{s};
        for (size_t h = 0; h < q.size(); h++) for (int v : ke[q[h]]) if (mau[v] < 0) { mau[v] = 1 - mau[q[h]]; q.push_back(v); }
        int u = q.back(), v = -1;
        for (int x : q) if (x != u && mau[x] == mau[u]) { v = x; break; }
        if (v > 0) e.push_back({u, v});
    }
    while ((int)e.size() > MM) e.pop_back();
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [u, v] : e) { if (rnd(0, 1)) swap(u, v); s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
