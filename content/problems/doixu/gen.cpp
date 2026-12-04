// gen <nhóm 1..2> <seed>.  1: S <= 20, N <= 5;  2: S <= 10^6, N <= 100.  1 <= c_i <= S (các mệnh giá khác nhau).
// seed 1: bộ mệnh giá "lệch" kiểu 1, 3, 4 (tham lam sai);  2: không có đồng 1, có số tiền không trả được;
// 3: mệnh giá lớn, không có đồng nhỏ (dễ ra −1 ở giữa chừng);  4: N lớn, mệnh giá ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MS = g == 1 ? 20 : 1000000, MN = g == 1 ? 5 : 100;
    int S = seed <= 4 ? MS : (int)rnd(1, MS);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    set<int> c;
    if (t == 1) { int b = (int)rnd(3, max(3, S / 4)); c = {1, min(b, S), min(b + 1, S)}; if (g == 2) for (int i = 0; i < 20; i++) { int x = (int)rnd(2, S); c.insert(x); } }
    else if (t == 2) { for (int it = 0; it < 100 && (int)c.size() < min(MN, 4); it++) c.insert((int)rnd(min(2, S), max(2, S / 3))); }
    else if (t == 3) { for (int it = 0; it < 100 && (int)c.size() < min(MN, 3); it++) c.insert((int)rnd(max(1, S / 20), S)); }
    else { int n = (int)rnd(1, MN); for (int it = 0; it < 1000 && (int)c.size() < n; it++) c.insert((int)rnd(1, S)); }
    vector<int> v(c.begin(), c.end());
    for (auto& x : v) x = min(x, S);
    sort(v.begin(), v.end()); v.erase(unique(v.begin(), v.end()), v.end());
    if ((int)v.size() > MN) v.resize(MN);
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);
    string s = to_string(v.size()) + " " + to_string(S) + "\n";
    for (size_t i = 0; i < v.size(); i++) { s += to_string(v[i]); s += i + 1 < v.size() ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
