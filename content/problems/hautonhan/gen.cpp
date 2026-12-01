// gen <nhóm 1..2> <seed>.  1: <= 1000 ký hiệu;  2: <= 10^6 ký hiệu.  Số trong [0, 10^9].
// Sinh hậu tố hợp lệ bằng cách giữ độ cao ngăn xếp: đẩy số khi còn đủ chỗ, đặt toán tử khi ngăn xếp có ≥ 2 phần tử.
// seed 1: nhiều số trước, toán tử dồn về cuối (ngăn xếp cao);  2: nhiều phép trừ (bẫy thứ tự, kết quả âm);  3: xen kẽ
// "số số toán tử";  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1777);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 1000000;
    int T = seed <= 3 ? MX : (int)rnd(1, MX);
    if (T % 2 == 0) T--;                              // số ký hiệu luôn lẻ: k số và k − 1 toán tử
    int soSo = (T + 1) / 2, daDat = 0; int cao = 0;
    auto toantu = [&]() { if (seed == 2) return rnd(0, 3) ? '-' : '+'; int t = (int)rnd(0, 2); return t == 0 ? '+' : t == 1 ? '-' : '*'; };
    auto so = [&]() { return to_string(rnd(0, 1) ? rnd(0, 20) : rnd(0, 1000000000)); };
    string out;
    for (int i = 0; i < T; i++) {
        int conSo = soSo - daDat;
        bool datSo;
        if (cao < 2) datSo = true;
        else if (conSo == 0) datSo = false;
        else if (seed == 1) datSo = daDat < soSo * 9 / 10;
        else if (seed == 3) datSo = (i % 3) != 2;
        else datSo = rnd(0, 1);
        if (datSo && conSo > 0) { out += so(); daDat++; cao++; }
        else { out += toantu(); cao--; }
        out += i + 1 == T ? '\n' : ' ';
    }
    fputs(out.c_str(), stdout);
}
