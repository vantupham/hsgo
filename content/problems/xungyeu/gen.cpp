// gen <nhóm 1..2> <seed>.  1: N <= 1000, M <= 2000;  2: N <= 10^5, M <= 2*10^5.  Không có khuyên; có thể có dây lặp.
// seed 1: một đường dài qua mọi trạm, trạm 1 ở giữa (đệ quy sâu; bỏ từng trạm rồi BFS mất N·(N + M));
// 2: cây ngẫu nhiên + cạnh thêm;  3: chuỗi các vòng nối nhau tại một đỉnh chung hoặc bằng cầu;
// 4: nhiều thành phần nhỏ, trạm 1 nằm trên một vòng (gốc DFS không phải khớp);  5: đồ thị dày + vài lá;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3907);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(2, MN);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    int dinh1 = -1;                                   // chỉ số được đặt tên 1
    vector<pair<int, int>> e;
    auto add = [&](int a, int b) { if (a != b && (int)e.size() < MM) e.push_back({a, b}); };
    if (t == 1) { for (int i = 0; i + 1 < n; i++) add(i, i + 1); dinh1 = n / 2; }
    else if (t == 2) { for (int i = 1; i < n; i++) add(i, rnd(max(0, i - 100), i - 1)); for (int k = 0; k < n / 10; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else if (t == 3) { int i = 0, prev = -1; while (i < n) { int len = min<ll>(rnd(1, 6), n - i); for (int k = 0; k + 1 < len; k++) add(i + k, i + k + 1); if (len >= 3) add(i + len - 1, i); if (prev >= 0) { if (rnd(0, 1)) add(prev, i); else { add(prev, i + len / 2); } } prev = i + len - 1; i += len; } }
    else if (t == 4) { int i = 0; while (i < n) { int len = min<ll>(rnd(1, 9), n - i), k = rnd(0, 2); if (k == 0) { for (int j = 0; j < len && len >= 3; j++) add(i + j, i + (j + 1) % len); } else if (k == 1) { for (int j = 1; j < len; j++) add(i + j, i + rnd(0, j - 1)); } else { for (int j = 0; j < len && len >= 3; j++) add(i + j, i + (j + 1) % len); for (int j = 0; j < len / 2; j++) add(i + rnd(0, len - 1), i + rnd(0, len - 1)); } i += len; } dinh1 = 0; for (int j = 0; j < 3 && 3 <= n; j++) add(j, (j + 1) % 3); }
    else if (t == 5) { int core = n - n / 10; for (int i = 1; i < core; i++) add(i, rnd(0, i - 1)); for (int k = 0; k < core; k++) add(rnd(0, core - 1), rnd(0, core - 1)); for (int i = core; i < n; i++) add(i, rnd(0, i - 1)); }
    else if (t == 6) { for (int i = 1; i < n; i++) if (rnd(0, 19)) add(i, rnd(max(0, i - 10), i - 1)); int x = rnd(0, n / 3); for (int k = 0; k < x; k++) { int a = rnd(0, n - 1); add(a, min(n - 1, a + (int)rnd(1, 5))); } }
    else { int m = rnd(n / 2, min<ll>(MM, 2LL * n)); for (int k = 0; k < m; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    if (dinh1 >= 0) for (int i = 0; i < n; i++) if (p[i] == 1) { swap(p[i], p[dinh1]); break; }
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [u, v] : e) { int a = p[u], b = p[v]; if (rnd(0, 1)) swap(a, b); s += to_string(a); s += ' '; s += to_string(b); s += '\n'; }
    fputs(s.c_str(), stdout);
}
