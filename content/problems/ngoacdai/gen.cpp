// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.
// seed 1: các khối "()()…" dài xen giữa ngoặc thừa (nhiều đoạn dài nhất bằng nhau);  2: nhiều '(' thừa ở trái các đoạn đúng
// (quét một chiều sai);  3: ngẫu nhiên;  4: một dãy đúng rất sâu bọc trong ngoặc thừa;  5: toàn ')' rồi toàn '(' (đáp án 0 1);
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2711);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 3);
    string s;
    auto dungNgauNhien = [&](int len) { string x; int c = 0; while ((int)x.size() < len) { int con = len - (int)x.size(); if (c < con && (c == 0 || rnd(0, 1))) { x += '('; c++; } else { x += ')'; c--; } } return x; };
    if (t == 1) { int B = (int)rnd(5, 40) * 2; while ((int)s.size() + B + 1 <= n) { for (int k = 0; k < B / 2; k++) s += "()"; s += rnd(0, 1) ? ')' : '('; if (rnd(0, 1)) s += ")"; } }
    else if (t == 2) { while ((int)s.size() < n) { s += string(rnd(1, 5), '('); s += dungNgauNhien((int)rnd(1, 50) * 2); } }
    else if (t == 3) { for (int i = 0; i < n; i++) s += rnd(0, 1) ? '(' : ')'; }
    else if (t == 4) { int m = n / 2 - 10; s = string(5, ')') + string(m / 2, '(') + string(m / 2, ')') + string(5, '('); }
    else { s = string(n / 2, ')') + string(n - n / 2, '('); }
    if ((int)s.size() > n) s.resize(n);
    if (s.empty()) s = "(";
    printf("%s\n", s.c_str());
}
