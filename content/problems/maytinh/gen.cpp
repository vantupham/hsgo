// gen <nhóm 1..2> <seed>.  1: không có ngoặc;  2: có ngoặc.  Độ dài <= 10^6, số trong [0, 10^9] không có chữ số 0 ở đầu.
// seed 1: nhiều phép trừ liên tiếp (bẫy thứ tự trái sang phải);  2: xen kẽ + và * (bẫy ưu tiên);  3: ngẫu nhiên;
// 4 (nhóm 2): ngoặc lồng rất sâu (1,5·10^5 tầng — đệ quy sẽ tràn ngăn xếp trên trình duyệt);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 9001);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int LIM = seed <= 4 ? 999000 : (int)rnd(10, 999000);
    auto so = [&]() { int t = (int)rnd(0, 3); ll v = t == 0 ? rnd(0, 9) : t == 1 ? rnd(0, 1000) : rnd(0, 1000000000); return to_string(v); };
    auto toantu = [&]() {
        if (seed == 1) return rnd(0, 5) ? '-' : '+';
        if (seed == 2) return rnd(0, 1) ? '+' : '*';
        int t = (int)rnd(0, 2); return t == 0 ? '+' : t == 1 ? '-' : '*';
    };
    string s; int sau = 0;
    if (g == 2 && seed == 4) {                              // lồng sâu
        int d = 150000;                                   // số một chữ số để vừa 10^6 ký tự
        for (int k = 0; k < d; k++) { s += '('; s += char('0' + rnd(0, 9)); s += toantu(); }
        s += char('0' + rnd(0, 9));
        for (int k = 0; k < d; k++) { s += ')'; s += toantu(); s += char('0' + rnd(0, 9)); }
    } else {
        bool canToanHang = true;
        while (true) {
            if (canToanHang) {
                if (g == 2 && rnd(0, 3) == 0 && (int)s.size() + sau + 20 < LIM) { s += '('; sau++; continue; }
                s += so(); canToanHang = false;
            } else {
                if ((int)s.size() + sau + 15 >= LIM) break;
                if (sau > 0 && rnd(0, 2) == 0) { s += ')'; sau--; continue; }
                s += toantu(); canToanHang = true;
            }
        }
        while (sau--) s += ')';
    }
    printf("%s\n", s.c_str());
}
