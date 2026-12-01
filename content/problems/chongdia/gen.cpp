// gen <nhóm 1..2> <seed>.  1: Q <= 5000;  2: Q <= 10^6.  Không bật / hỏi khi chồng rỗng.
// seed 1: chồng rất cao rồi hỏi liên tục (duyệt cả chồng là O(Q²));  2: đĩa nhẹ nhất bị lấy ra thường xuyên;
// 3: ngẫu nhiên;  4: khối lượng trong [1, 3];  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2141);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MQ = g == 1 ? 5000 : 1000000;
    int q = seed <= 4 ? MQ : (int)rnd(1, MQ);
    ll V = seed == 4 ? 3 : 1000000000;
    string out = to_string(q) + "\n"; int sz = 0;
    for (int i = 0; i < q; i++) {
        int t;
        if (sz == 0) t = 1;
        else if (seed == 1) t = i < q / 2 ? 1 : 3;
        else if (seed == 2) t = (int)rnd(0, 2) + 1;
        else t = (int)rnd(1, 3);
        if (t == 1) { ll x = seed == 2 ? (i % 3 == 0 ? rnd(1, 10) : rnd(V / 2, V)) : rnd(1, V); out += "1 " + to_string(x) + "\n"; sz++; }
        else if (t == 2) { out += "2\n"; sz--; }
        else out += "3\n";
    }
    fputs(out.c_str(), stdout);
}
