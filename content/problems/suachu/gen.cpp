// gen <nhóm 1..2> <seed>.  1: độ dài <= 8;  2: độ dài <= 5000.  Chữ cái thường.
// seed 1: B là A sau vài phép sửa ngẫu nhiên;  2: bảng chữ nhỏ (a, b), độ dài khác nhau nhiều;  3: A và B không có chữ chung;
// 4: B là A thay vài chữ (thay rẻ hơn xoá + chèn);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : 5000;
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int k = t == 2 ? 1 : (int)rnd(2, 25);
    auto rs = [&](int len, char lo, char hi) { string s(len, 'a'); for (auto& c : s) c = lo + rnd(0, hi - lo); return s; };
    string a = rs(n, 'a', 'a' + k), b;
    if (t == 1 || t == 4) {
        b = a; int e = (int)rnd(1, max(1, n / 4));
        for (int i = 0; i < e && !b.empty(); i++) {
            int p = (int)rnd(0, (int)b.size() - 1), op = t == 4 ? 2 : (int)rnd(0, 2);
            if (op == 0 && b.size() > 1) b.erase(p, 1);
            else if (op == 1 && (int)b.size() < MX) b.insert(b.begin() + p, 'a' + rnd(0, k));
            else b[p] = 'a' + rnd(0, k);
        }
    } else if (t == 2) b = rs((int)rnd(1, MX), 'a', 'b');
    else if (t == 3) { a = rs(n, 'a', 'm'); b = rs((int)rnd(1, MX), 'n', 'z'); }
    else b = rs((int)rnd(1, MX), 'a', 'a' + k);
    fputs((a + "\n" + b + "\n").c_str(), stdout);
}
