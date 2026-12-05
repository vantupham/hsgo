// gen <nhóm 1..2> <seed>.  1: Q <= 2000;  2: Q <= 2·10^5.  0 <= x <= 10^9.
// seed 1: nửa đầu thêm, nửa sau hỏi k quanh giữa (tập lớn);  2: điểm nhỏ, trùng rất nhiều, có huỷ;  3: thêm/huỷ/hỏi xen kẽ;
// 4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    ll V = t == 2 ? 30 : t == 3 ? 1000 : 1000000000;
    vector<ll> cur;
    string s = to_string(q) + "\n";
    for (int k = 0; k < q; k++) {
        int x = (int)rnd(0, 99);
        if (cur.empty() || (t == 1 ? k < q / 2 : x < 45)) {
            ll v = rnd(0, V); cur.push_back(v); s += "1 " + to_string(v) + "\n";
        } else if (t != 1 && x < (t == 2 ? 70 : 60)) {
            int i = (int)rnd(0, (ll)cur.size() - 1); s += "2 " + to_string(cur[i]) + "\n";
            cur[i] = cur.back(); cur.pop_back();
        } else {
            ll n = cur.size(), kk = t == 1 ? rnd(max<ll>(1, n / 3), max<ll>(1, 2 * n / 3)) : rnd(1, n);
            s += "3 " + to_string(kk) + "\n";
        }
    }
    fputs(s.c_str(), stdout);
}
