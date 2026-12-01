// gen <nhóm 1..2> <seed>.  1: N <= 1000, M <= 2000;  2: N <= 10^5, M <= 2*10^5.  Không có khuyên; có thể có kết nối lặp.
// seed 1: một chuỗi dài treo vào một vòng nhỏ (gỡ từng lượt cần N/2 lượt);  2: cây ngẫu nhiên (lõi rỗng: 0);
// 3: vòng lớn + nhiều cây treo vào;  4: nhiều thành phần: cây, đoạn hai máy, máy lẻ, vòng;
// 5: đồ thị ngẫu nhiên thưa;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1013);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(1, MN);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    auto add = [&](int a, int b) { if (a != b && (int)e.size() < MM) e.push_back({p[a], p[b]}); };
    if (t == 1) { int k = min(n, 5); for (int i = 0; i < k && k >= 3; i++) add(i, (i + 1) % k); for (int i = k; i < n; i++) add(i, i - 1); }
    else if (t == 2) { for (int i = 1; i < n; i++) add(i, rnd(max(0, i - 50), i - 1)); }
    else if (t == 3) { int k = n / 5; for (int i = 0; i < k && k >= 3; i++) add(i, (i + 1) % k); for (int i = k; i < n; i++) add(i, rnd(0, i - 1)); if (n > 10) add(n - 1, n - 2), add(n - 2, n - 1); }
    else if (t == 4) { int i = 0; while (i < n) { int len = min<ll>(rnd(1, 12), n - i), kieu = rnd(0, 3); if (kieu == 0 || len == 1) {} else if (kieu == 1) { for (int j = 1; j < len; j++) add(i + j, i + rnd(0, j - 1)); } else if (kieu == 2) { add(i, i + 1); } else { for (int j = 0; j < len; j++) add(i + j, i + (j + 1) % len); } i += len; } }
    else if (t == 5) { for (int k = 0; k < n; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else if (t == 6) { for (int i = 1; i < n; i++) add(i, rnd(0, i - 1)); int x = rnd(0, n / 20 + 2); for (int k = 0; k < x; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else { int m = rnd(0, min<ll>(MM, 3LL * n / 2)); for (int k = 0; k < m; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [u, v] : e) { if (rnd(0, 1)) swap(u, v); s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
