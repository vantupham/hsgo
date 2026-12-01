// gen <nhóm 1..2> <seed>.  1: |S|, M <= 2000;  2: |S|, M <= 10^6.  Con trỏ ban đầu ở đầu dòng.
// seed 1: chèn/xoá liên tục ở đầu văn bản dài (chèn vào đầu xâu tốn O(độ dài));  2: văn bản ban đầu rất ngắn,
// nhiều lệnh L, B khi con trỏ ở đầu dòng (lệnh không làm được);  3: ngẫu nhiên;  4: toàn chèn;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2357);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MS = g == 1 ? 2000 : 1000000, MM = g == 1 ? 2000 : 1000000;
    int n = seed <= 4 ? MS : (int)rnd(1, MS), m = seed <= 4 ? MM : (int)rnd(1, MM);
    if (seed == 2) n = (int)rnd(1, 5);
    string s(n, 'a'); for (auto& c : s) c = char('a' + rnd(0, 25));
    string out = s + "\n" + to_string(m) + "\n";
    ll len = n, p = 0;
    for (int i = 0; i < m; i++) {
        int t;
        if (seed == 1) t = rnd(0, 2) ? 3 : 2;
        else if (seed == 2) t = p > 0 && rnd(0, 3) ? 0 : (int)rnd(0, 3);
        else if (seed == 4) t = 3;
        else t = (int)rnd(0, 3);
        if (t == 0) { out += "L\n"; if (p > 0) p--; }
        else if (t == 1) { out += "R\n"; if (p < len) p++; }
        else if (t == 2) { out += "B\n"; if (p > 0) { p--; len--; } }
        else { out += "P "; out += char('a' + rnd(0, 25)); out += "\n"; p++; len++; }
    }
    fputs(out.c_str(), stdout);
}
