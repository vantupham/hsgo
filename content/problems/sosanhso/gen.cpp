// gen <nhóm 1..3> <seed>.  1: vừa long long, không có số 0 ở đầu;  2: không âm, tới 1e6 chữ số, không có số 0 ở đầu;
// 3: tùy ý (dấu âm, số 0 ở đầu, "-0").
#include <bits/stdc++.h>
using namespace std;
mt19937 rng;
int rnd(int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; }
string digits(int len) { string s(1, char('1' + rnd(0, 8))); for (int i = 1; i < len; i++) s += char('0' + rnd(0, 9)); return s; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 2654435761u + g);
    int mx = g == 1 ? 18 : (seed <= 3 ? 999990 : rnd(1, 999990));
    int la = rnd(max(1, mx - 2), mx);
    string a = digits(la), b;
    int mode = seed % 4;
    if (mode == 0) b = a;                                                         // bằng nhau
    else if (mode == 1) { b = a; int p = rnd(max(0, la - 3), la - 1); b[p] = char('0' + rnd(p == 0 ? 1 : 0, 9)); }   // khác ở cuối
    else if (mode == 2 && la > 1) { b = digits(la - 1); b[0] = '9'; a[0] = '1'; } // ngắn hơn nhưng chữ đầu lớn hơn
    else b = digits(rnd(1, mx));
    if (rnd(0, 1)) swap(a, b);
    if (g != 2) {
        bool neg = rnd(0, 1);
        if (neg) a = "-" + a;
        if (seed % 3 == 0 || (g == 3 && seed >= 3)) { if (a[0] == '-') b = "-" + b; }   // cùng dấu
        else if (rnd(0, 1)) b = "-" + b;
    }
    if (g == 3) {
        auto pad = [&](string s, int z) { bool n = s[0] == '-'; string d = n ? s.substr(1) : s; return (n ? "-" : "") + string(z, '0') + d; };
        if (seed == 1) { a = "-0"; b = "0000"; }
        else if (seed == 2) { b = pad(b, 5); a = pad(a, 0); }
        else { a = pad(a, rnd(0, 1)); b = pad(b, rnd(2, 5)); if (rnd(0, 1)) swap(a, b); }
    }
    printf("%s\n%s\n", a.c_str(), b.c_str());
}
