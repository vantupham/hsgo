// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 3·10^5.
// seed 1: ngẫu nhiên lớn;  2: cả hai điểm trong [1, 5] (rất nhiều bạn bằng điểm);  3: x trong [1, 30], y lớn;
// 4: x và y cùng tăng (đáp án gần N(N − 1)/2);  5: y trong [1, 30], x lớn;  còn lại: trộn ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6311);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 300000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll x, y;
        if (t == 1) { x = rnd(0, V); y = rnd(0, V); }
        else if (t == 2) { x = rnd(1, 5); y = rnd(1, 5); }
        else if (t == 3) { x = rnd(1, 30); y = rnd(0, V); }
        else if (t == 4) { x = (ll)i * 3000 + rnd(0, 3500); y = (ll)i * 3000 + rnd(0, 3500); }
        else { x = rnd(0, V); y = rnd(1, 30); }
        s += to_string(x) + " " + to_string(y) + "\n";
    }
    fputs(s.c_str(), stdout);
}
