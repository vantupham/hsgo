// gen <nhóm 1..2> <seed>.  1: S <= 30, N <= 5;  2: S <= 10^5, N <= 100.  Mệnh giá khác nhau trong [1, S].
// seed 1: có đồng 1 và vài đồng nhỏ;  2: mệnh giá nhỏ, nhiều loại;  3: không có đồng 1, có thể 0 cách;  4: mệnh giá lớn;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MS = g == 1 ? 30 : 100000, MN = g == 1 ? 5 : 100;
    int S = seed <= 4 ? MS : (int)rnd(1, MS);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int n = seed <= 4 ? MN : (int)rnd(1, MN);
    set<int> c;
    if (t == 1) c.insert(1);
    for (int it = 0; it < 5000 && (int)c.size() < n; it++) {
        int x;
        if (t == 1 || t == 2) x = (int)rnd(1, max(1, min(S, g == 1 ? 6 : 200)));
        else if (t == 3) x = (int)rnd(min(2, S), S);
        else if (t == 4) x = (int)rnd(max(1, S / 10), S);
        else x = (int)rnd(1, S);
        c.insert(x);
    }
    vector<int> v(c.begin(), c.end());
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);
    string s = to_string(v.size()) + " " + to_string(S) + "\n";
    for (size_t i = 0; i < v.size(); i++) { s += to_string(v[i]); s += i + 1 < v.size() ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
