// gen <nhóm 1..2> <seed>.  1: N <= 1000, M <= 2000;  2: N <= 10^5, M <= 2*10^5.  Không có khuyên; có thể có đường lặp.
// seed 1: một đường dài qua mọi trạm (đệ quy sâu N; bỏ từng cạnh rồi BFS mất N·M) + một số cạnh được nhân đôi;
// 2: cây ngẫu nhiên + cạnh thêm;  3: chuỗi các vòng nối nhau bằng cầu, vài cầu được nhân đôi;
// 4: nhiều thành phần nhỏ;  5: đồ thị dày (ít cầu) + vài lá treo bằng đường đôi;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7577);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(2, MN);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    if (t != 1) for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    auto add = [&](int a, int b) { if (a != b && (int)e.size() < MM) e.push_back({p[a], p[b]}); };
    if (t == 1) { for (int i = 0; i + 1 < n; i++) { add(i, i + 1); if (rnd(0, 9) == 0) add(i + 1, i); } }
    else if (t == 2) { for (int i = 1; i < n; i++) add(i, rnd(max(0, i - 100), i - 1)); for (int k = 0; k < n / 10; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else if (t == 3) {
        int i = 0, prev = -1;
        while (i < n) {
            int len = min<ll>(rnd(1, 6), n - i);
            for (int k = 0; k + 1 < len; k++) add(i + k, i + k + 1);
            if (len >= 3) add(i + len - 1, i); else if (len == 2 && rnd(0, 1)) add(i + 1, i);
            if (prev >= 0) { add(prev, i); if (rnd(0, 3) == 0) add(i, prev); }
            prev = i + len - 1; i += len;
        }
    } else if (t == 4) { int i = 0; while (i < n) { int len = min<ll>(rnd(1, 8), n - i); for (int k = 1; k < len; k++) add(i + k, i + rnd(0, k - 1)); if (len > 2 && rnd(0, 1)) add(i, i + len - 1); i += len; } }
    else if (t == 5) {
        int core = n - n / 10;
        for (int i = 1; i < core; i++) add(i, rnd(0, i - 1));
        for (int k = 0; k < core / 2; k++) add(rnd(0, core - 1), rnd(0, core - 1));
        for (int i = core; i < n; i++) { int b = rnd(0, i - 1); add(i, b); if (rnd(0, 1)) add(b, i); }
    } else if (t == 6) { for (int i = 1; i < n; i++) if (rnd(0, 19)) add(i, rnd(max(0, i - 10), i - 1)); int x = rnd(0, n / 3); for (int k = 0; k < x; k++) { int a = rnd(0, n - 1); add(a, min(n - 1, a + (int)rnd(1, 5))); } }
    else { int m = rnd(n / 2, min<ll>(MM, 2LL * n)); for (int k = 0; k < m; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    if (t != 1) for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [u, v] : e) { s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
