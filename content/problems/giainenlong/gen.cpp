// gen <nhóm 1..2> <seed>.  1: không lồng nhau;  2: lồng nhau, độ sâu <= 100.  Xâu giải nén dài <= 1e6
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
mt19937 rng;
int rnd(int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; }
int maxDepth, kmax;
// Sinh một dãy có độ dài giải nén <= cap; trả về (xâu nén, độ dài giải nén). maxItems giới hạn số phần tử.
pair<string, ll> build(ll cap, int depth, int maxItems) {
    string c; ll len = 0; int items = 0;
    while (len < cap && items < maxItems) {
        items++;
        if (depth >= maxDepth || rnd(0, 2) == 0 || cap - len < 2) { c += char('a' + rnd(0, 2)); len++; continue; }
        int k = rnd(1, kmax);
        ll innerCap = (cap - len) / k;
        if (innerCap < 1) { c += char('a' + rnd(0, 2)); len++; continue; }
        auto [ic, il] = build(innerCap, depth + 1, 4);
        c += to_string(k) + "[" + ic + "]"; len += k * il;
    }
    if (c.empty()) { c = "a"; len = 1; }
    return {c, len};
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 1103515245u + g);
    maxDepth = g == 1 ? 1 : (seed % 2 ? 6 : 3);
    kmax = seed % 3 == 0 ? 9 : 30;
    ll cap = seed <= 3 ? 1000000 : rnd(1, 1000000);
    string c;
    if (g == 2 && seed == 1) {                                     // một chuỗi lồng sâu 100 tầng
        c = "ab"; for (int d = 0; d < 99; d++) c = "1[" + c + "c]";
        c = "9900[" + c + "]";                                    // 101 · 9900 = 999900 ký tự
    } else c = build(cap, 0, g == 1 ? 100000 : 2000).first;
    printf("%s\n", c.c_str());
}
