// gen <nhóm 1..2> <seed>.  1: Q <= 2000;  2: Q <= 2·10^5.  Tên: 1..10 chữ thường; số: 6..10 chữ số.
// seed 1: nửa đầu thêm tên, nửa sau toàn tìm (danh bạ lớn);  2: bảng chữ nhỏ, nhiều tên là tiền tố của nhau, có xoá;
// 3: tìm đúng bằng một tên đang có, xen sửa số;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int alpha = t == 4 ? 26 : t == 1 ? 6 : 3, maxL = t == 2 ? 5 : t == 1 ? 10 : 7;
    auto tenMoi = [&]() { string s; int L = (int)rnd(1, maxL); for (int i = 0; i < L; i++) s += char('a' + rnd(0, alpha - 1)); return s; };
    auto soMoi = [&]() { string s; int L = (int)rnd(6, 10); s += char('1' + rnd(0, 8)); for (int i = 1; i < L; i++) s += char('0' + rnd(0, 9)); return s; };
    vector<string> da;
    string out = to_string(q) + "\n";
    for (int k = 0; k < q; k++) {
        int x = (int)rnd(0, 99);
        bool them = t == 1 ? k < q / 2 : x < 45;
        if (them) {
            string ten = (!da.empty() && rnd(0, 4) == 0) ? da[rnd(0, (ll)da.size() - 1)] : tenMoi();
            da.push_back(ten);
            out += "THEM " + ten + " " + soMoi() + "\n";
        } else if (t != 1 && x < (t == 2 ? 60 : 52) && !da.empty()) {
            out += "XOA " + da[rnd(0, (ll)da.size() - 1)] + "\n";
        } else {
            string p;
            if (!da.empty() && (t == 3 || rnd(0, 1))) {
                p = da[rnd(0, (ll)da.size() - 1)];
                if (t != 3 && rnd(0, 1)) p = p.substr(0, rnd(1, p.size()));
            } else p = tenMoi();
            out += "TIM " + p + "\n";
        }
    }
    fputs(out.c_str(), stdout);
}
