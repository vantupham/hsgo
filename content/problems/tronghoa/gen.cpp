// gen <nhóm 1..2> <seed>.  1: N · M <= 20;  2: N <= 100, M <= 10.  Ô '.' trồng được, '#' không.
// seed 1: không có ô cấm;  2: nhiều ô cấm;  3: M = 1;  4: ít ô cấm;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int m, n;
    if (g == 1) { m = t == 3 ? 1 : (int)rnd(1, 5); n = max(1, 20 / m); if (seed > 4) n = (int)rnd(1, n); }
    else { m = t == 3 ? 1 : (seed <= 4 ? 10 : (int)rnd(1, 10)); n = seed <= 4 ? 100 : (int)rnd(1, 100); }
    int p = t == 1 ? 0 : t == 2 ? 40 : t == 4 ? 5 : (int)rnd(0, 30);
    string s = to_string(n) + " " + to_string(m) + "\n";
    for (int i = 0; i < n; i++) { for (int j = 0; j < m; j++) s += (int)rnd(1, 100) <= p ? '#' : '.'; s += '\n'; }
    fputs(s.c_str(), stdout);
}
