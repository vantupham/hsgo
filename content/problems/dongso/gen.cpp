// gen <nhóm 1..2> <seed>.  1: <=100 dòng, mỗi dòng >=1 số, cách đúng 1 dấu cách, |x|<=1000
//                          2: <=1e5 dòng, tổng <=1e6 số, có dòng rỗng, nhiều dấu cách/tab, \r\n, |x|<=1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xA0761D6478BD642Full + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int lines = g == 1 ? (int)rnd(1, 100) : (seed <= 2 ? 100000 : (int)rnd(1, 100000));
    ll maxV = g == 1 ? 1000 : 1000000000;
    ll budget = 1000000;
    bool crlf = g == 2 && seed % 2 == 0;
    bool lastNewline = seed % 3 != 0;               // seed chia hết 3: dòng cuối không có '\n'
    string out;
    for (int i = 0; i < lines; i++) {
        int cnt = g == 1 ? (int)rnd(1, 10) : (rnd(0, 5) == 0 ? 0 : (int)min<ll>(budget / max(1, lines - i), rnd(1, 20)));
        if (g == 2 && i == lines - 1 && cnt == 0) cnt = 1;
        budget -= cnt;
        string line;
        if (g == 2 && rnd(0, 3) == 0) line += string(rnd(1, 3), rnd(0, 1) ? ' ' : '\t');
        for (int j = 0; j < cnt; j++) {
            if (j) line += g == 1 ? " " : string(rnd(1, 3), rnd(0, 4) ? ' ' : '\t');
            line += to_string(rnd(-maxV, maxV));
        }
        if (g == 2 && rnd(0, 3) == 0) line += string(rnd(1, 2), ' ');
        out += line;
        if (i + 1 < lines || lastNewline) out += crlf ? "\r\n" : "\n";
    }
    fwrite(out.data(), 1, out.size(), stdout);
}
