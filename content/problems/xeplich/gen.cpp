// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 18.
// seed 1: đồ thị ngẫu nhiên mật độ vừa (~50%);  2: dày (~75%);  3: thưa (~25%);  4: không có cạnh (đáp án 1);
// 5: có nhóm môn đôi một xung đột ẩn trong đồ thị;  còn lại: mật độ ngẫu nhiên. Đỉnh được đánh số lại ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 227);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 8 : 18;
    int n = seed <= 5 ? M : (int)rnd(1, M);
    int p = seed == 1 ? 50 : seed == 2 ? 75 : seed == 3 ? 25 : seed == 4 ? 0 : seed == 5 ? 20 : (int)rnd(10, 80);
    vector<int> id(n); iota(id.begin(), id.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(id[i], id[rnd(0, i)]);
    int q = seed == 5 ? min(n, 5) : 0;           // nhóm q môn đôi một xung đột
    vector<pair<int,int>> e;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++)
        if ((i < q && j < q) || rnd(0, 99) < p) e.push_back({id[i], id[j]});
    for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    printf("%d %d\n", n, (int)e.size());
    for (auto [u, v] : e) { if (rnd(0, 1)) swap(u, v); printf("%d %d\n", u, v); }
}
