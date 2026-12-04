// gen <nhóm 1..2> <seed>.  1: độ dài <= 15;  2: độ dài <= 5000.  Chữ cái thường.
// seed 1: bảng chữ nhỏ (a..c);  2: B là A sau nhiều phép xoá/chèn;  3: A bắt đầu bằng ký tự chỉ có ở cuối B (tham lam bị lừa);
// 4: bảng chữ lớn, ít chữ chung;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : 5000;
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    auto rs = [&](int len, int k) { string s(len, 'a'); for (auto& c : s) c = 'a' + rnd(0, k); return s; };
    string a, b;
    if (t == 1) { a = rs(n, 2); b = rs(seed <= 4 ? MX : (int)rnd(1, MX), 2); }
    else if (t == 2) {
        a = rs(n, 5); b = a;
        int e = (int)rnd(1, max(1, n / 3));
        for (int i = 0; i < e; i++) { int p = (int)rnd(0, (int)b.size() - 1); if (rnd(0, 1) && b.size() > 1) b.erase(p, 1); else if ((int)b.size() < MX) b.insert(b.begin() + p, 'a' + rnd(0, 5)); }
    } else if (t == 3) {
        b = rs(max(1, n - 1), 3); b += 'z'; a = "z" + rs(max(0, n - 1), 3);
        if ((int)b.size() > MX) b.resize(MX);
        if ((int)a.size() > MX) a.resize(MX);
    } else if (t == 4) { a = rs(n, 25); b = rs(seed <= 4 ? MX : (int)rnd(1, MX), 25); }
    else { int k = (int)rnd(0, 25); a = rs(n, k); b = rs((int)rnd(1, MX), k); }
    fputs((a + "\n" + b + "\n").c_str(), stdout);
}
