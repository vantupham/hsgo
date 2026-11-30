// gen <nhóm 1..2> <seed>.  1: Q <= 100, độ dài <= 500;  2: tổng độ dài 1e6.
// Xâu đối xứng rồi chèn 0, 1 hoặc 2 ký tự; bảng chữ cái nhỏ để hay có "cả hai phía đều khớp bước đầu".
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x7FEB352Du + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int q = g == 1 ? 100 : (seed <= 2 ? 1 : seed == 3 ? 100000 : rnd(1, 1000));
    long long budget = 1000000;
    printf("%d\n", q);
    for (int t = 0; t < q; t++) {
        int maxLen = g == 1 ? 500 : (int)min<long long>(1000000, budget - (q - t - 1));
        int len = g == 1 ? rnd(1, 498) : (seed <= 2 ? maxLen - 2 : rnd(1, max(1, maxLen - 2)));
        int sig = rnd(1, 3) == 1 ? 26 : rnd(2, 3);
        string h; for (int i = 0; i < (len + 1) / 2; i++) h += char('a' + rnd(0, sig - 1));
        string s = h; string r = h; reverse(r.begin(), r.end()); if (len % 2) r.erase(r.begin()); s += r;
        int k = rnd(0, 5) == 0 ? 0 : rnd(0, 3) == 0 ? 2 : 1;
        for (int c = 0; c < k; c++) s.insert(s.begin() + rnd(0, s.size()), char('a' + rnd(0, sig - 1)));
        if ((long long)s.size() > maxLen) s.resize(maxLen);
        if (s.empty()) s = "a";
        budget -= s.size();
        printf("%s\n", s.c_str());
    }
}
