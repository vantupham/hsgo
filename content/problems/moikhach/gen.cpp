// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 35.
// seed 1: các tam giác rời nhau (cây tìm kiếm lớn nhất cho cách cắt này);  2: các chu trình 5 đỉnh rời nhau;  3: thưa (~5%);
// 4: dày (~50%);  5: không có cặp nào;  còn lại: mật độ ngẫu nhiên. Số hiệu các bạn được xáo trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 337);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 20 : 35;
    int n = seed <= 5 ? M : (int)rnd(1, M);
    vector<int> id(n); iota(id.begin(), id.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(id[i], id[rnd(0, i)]);
    set<pair<int,int>> e;
    auto them = [&](int a, int b) { int u = id[a], v = id[b]; if (u > v) swap(u, v); e.insert({u, v}); };
    if (seed == 1) { for (int i = 0; i + 2 < n; i += 3) { them(i, i + 1); them(i + 1, i + 2); them(i, i + 2); } }
    else if (seed == 2) { for (int i = 0; i + 4 < n; i += 5) for (int a = 0; a < 5; a++) them(i + a, i + (a + 1) % 5); }
    else if (seed != 5) {
        int p = seed == 3 ? 5 : seed == 4 ? 50 : (int)rnd(3, 60);
        for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) if (rnd(0, 99) < p) them(i, j);
    }
    vector<pair<int,int>> ds(e.begin(), e.end());
    for (int i = (int)ds.size() - 1; i > 0; i--) swap(ds[i], ds[rnd(0, i)]);
    printf("%d %d\n", n, (int)ds.size());
    for (auto [u, v] : ds) { if (rnd(0, 1)) swap(u, v); printf("%d %d\n", u, v); }
}
