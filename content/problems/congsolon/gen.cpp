// gen <nhóm 1..2> <seed>.  1: A, B <= 1e18;  2: tới 1e6 chữ số
#include <bits/stdc++.h>
using namespace std;
mt19937 rng;
int rnd(int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; }
string digits(int len) { string s(1, char('1' + rnd(0, 8))); for (int i = 1; i < len; i++) s += char('0' + rnd(0, 9)); return s; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 1597334677u + g);
    int mx = g == 1 ? 18 : 1000000;
    string a, b;
    if (seed == 1) { a = string(mx, '9'); b = string(mx, '9'); }                       // nhớ ở mọi hàng
    else if (seed == 2) { a = string(mx, '9'); b = "1"; }                               // một chuỗi nhớ dài
    else if (seed == 3) { a = g == 1 ? "1000000000000000000" : digits(mx); b = g == 1 ? "1000000000000000000" : digits(rnd(1, 10)); }
    else if (seed == 4) { a = "0"; b = digits(rnd(1, mx)); }
    else { a = digits(rnd(1, seed % 2 ? mx : 10)); b = digits(rnd(1, mx)); a[0] = '9'; b[0] = '9'; }
    if (rnd(0, 1)) swap(a, b);
    printf("%s\n%s\n", a.c_str(), b.c_str());
}
