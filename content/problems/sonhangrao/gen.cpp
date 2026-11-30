// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: tăng ngặt (đệ quy thẳng sâu N tầng, O(N²));  2: tăng không ngặt với độ cao nhỏ;  3: nhiều "núi" thấp có đỉnh nhọn
// (phối hợp ngang + dọc mới tối ưu);  4: độ cao ngẫu nhiên lớn;  5: độ cao trong [0, 3] (nhiều tấm 0);
// còn lại: trộn các kiểu trên với N ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 577);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> h(n);
    if (t == 1) { ll b = rnd(1, 1000); for (int i = 0; i < n; i++) h[i] = b + i * rnd(1, 2); }
    else if (t == 2) { ll c = 1; for (int i = 0; i < n; i++) { if (rnd(0, 2) == 0) c++; h[i] = c; } }
    else if (t == 3) {
        int i = 0;
        while (i < n) {
            int len = (int)rnd(1, 12); ll nen = rnd(0, 3);
            for (int k = 0; k < len && i < n; k++, i++) h[i] = nen + (rnd(0, 3) == 0 ? rnd(4, 1000000000) : rnd(0, 2));
            if (i < n && rnd(0, 1)) h[i++] = 0;
        }
    }
    else if (t == 4) for (auto& x : h) x = rnd(0, 1000000000);
    else for (auto& x : h) x = rnd(0, 3);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(h[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
