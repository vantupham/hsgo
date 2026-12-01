// gen <nhóm 1..2> <seed>.  1: Q <= 5000;  2: Q <= 10^6.  Không ra / hỏi khi hàng rỗng.
// seed 1: hàng rất dài, hỏi liên tục (duyệt cả hàng là O(Q²));  2: điểm trong [1, 3] (nhiều người cùng điểm min);
// 3: ngẫu nhiên;  4: điểm tăng dần theo thứ tự vào;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 8191);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MQ = g == 1 ? 5000 : 1000000;
    int q = seed <= 4 ? MQ : (int)rnd(1, MQ);
    ll V = seed == 2 ? 3 : (seed > 4 && rnd(0, 1)) ? 5 : 1000000000;
    string out = to_string(q) + "\n"; int sz = 0; ll tang = 0;
    for (int i = 0; i < q; i++) {
        int t;
        if (sz == 0) t = 1;
        else if (seed == 1) t = i < q / 2 ? 1 : (rnd(0, 9) ? 3 : 2);
        else t = (int)rnd(1, 3);
        if (t == 1) { ll x = seed == 4 ? ++tang : rnd(1, V); out += "1 " + to_string(x) + "\n"; sz++; }
        else if (t == 2) { out += "2\n"; sz--; }
        else out += "3\n";
    }
    fputs(out.c_str(), stdout);
}
