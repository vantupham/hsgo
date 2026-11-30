// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  Nhiệt độ trong [−50, 50].
// seed 1: giảm dần không ngặt (dò từng ngày là O(N²));  2: nhiệt độ chỉ trong [20, 22] (nhiều ngày bằng nhau);
// 3: ngẫu nhiên;  4: hình răng cưa giảm dần;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3203);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    vector<int> t(n);
    for (int i = 0; i < n; i++) {
        if (seed == 1) t[i] = 50 - (int)((ll)i * 100 / n);
        else if (seed == 2) t[i] = (int)rnd(20, 22);
        else if (seed == 4) t[i] = 50 - (int)((ll)i * 90 / n) - (i % 7);
        else t[i] = (int)rnd(-50, 50);
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(t[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
