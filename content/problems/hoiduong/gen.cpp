// gen <nhóm 1..2> <seed>.  1: N, M, Q <= 1000;  2: N, M, Q <= 2*10^5.
// seed 1: hai đường dài (làng xáo trộn, cạnh ghi ngẫu nhiên chiều) — câu hỏi giữa hai đầu đường, BFS từng câu rất lâu;
// 2: rừng cây ngẫu nhiên nhiều thành phần;  3: một thành phần khổng lồ + nhiều làng lẻ;  4: M = 0;
// 5: nhiều thành phần cỡ vừa, câu hỏi một nửa cùng thành phần;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4447);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 200000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int Q = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    vector<int> comp(n, 0);                         // thành phần (theo chỉ số) để sinh câu hỏi "cùng thành phần"
    auto add = [&](int a, int b) { if ((int)e.size() < MX) e.push_back(rnd(0, 1) ? make_pair(p[a], p[b]) : make_pair(p[b], p[a])); };
    if (t == 1) { int h = n / 2; for (int i = 0; i + 1 < h; i++) add(i, i + 1); for (int i = h; i + 1 < n; i++) add(i, i + 1); for (int i = h; i < n; i++) comp[i] = 1; }
    else if (t == 2 || t == 5) { int k = t == 2 ? (int)rnd(n / 10 + 1, n / 3 + 1) : (int)rnd(20, 60), i = 0, c = 0; while (i < n) { int len = max(1, n / k + (int)rnd(-2, 2)); len = min(len, n - i); for (int j = 1; j < len; j++) add(i + j, i + rnd(0, j - 1)); if (t == 5) for (int j = 0; j < len / 3; j++) add(i + rnd(0, len - 1), i + rnd(0, len - 1)); for (int j = 0; j < len; j++) comp[i + j] = c; c++; i += len; } }
    else if (t == 3) { int big = n * 7 / 10; for (int i = 1; i < big; i++) add(i, rnd(0, i - 1)); for (int i = big; i < n; i++) comp[i] = i; }
    else if (t == 4) { for (int i = 0; i < n; i++) comp[i] = i; }
    else { int m = rnd(0, min(MX, n)); for (int k = 0; k < m; k++) add(rnd(0, n - 1), rnd(0, n - 1)); for (int i = 0; i < n; i++) comp[i] = -1; }
    for (int i = (t == 1 ? 0 : (int)e.size() - 1); i > 0; i--) swap(e[i], e[rnd(0, i)]);
    if (t == 1) for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    // nhóm chỉ số theo thành phần để chọn cặp cùng thành phần
    map<int, vector<int>> nh; for (int i = 0; i < n; i++) if (comp[i] >= 0) nh[comp[i]].push_back(i);
    vector<vector<int>> ds; for (auto& [k, v] : nh) ds.push_back(v);
    string s = to_string(n) + " " + to_string(e.size()) + " " + to_string(Q) + "\n";
    for (auto& [u, v] : e) { s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    for (int i = 0; i < Q; i++) {
        int a, b;
        if (t == 1) { int h = n / 2; if (rnd(0, 1) && h > 0) { a = rnd(0, 1) ? 0 : h - 1; b = rnd(0, h - 1); } else { a = rnd(0, n - 1); b = rnd(0, n - 1); } }
        else if (!ds.empty() && rnd(0, 1)) { auto& v = ds[rnd(0, ds.size() - 1)]; a = v[rnd(0, v.size() - 1)]; b = v[rnd(0, v.size() - 1)]; }
        else { a = rnd(0, n - 1); b = rnd(0, n - 1); }
        s += to_string(p[a]); s += ' '; s += to_string(p[b]); s += '\n';
    }
    fputs(s.c_str(), stdout);
}
