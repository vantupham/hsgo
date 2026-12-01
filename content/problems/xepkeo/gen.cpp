// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 10^6.
// Sinh trong O(N) theo kiểu lồng nhau: "mở" một nhóm màu c (ghi K − 1 viên c, nhớ c vào ngăn xếp), "đóng" nhóm trên cùng
// (ghi viên c cuối cùng — khi mọi thứ ở giữa biến mất, K viên c dồn lại và biến mất theo), hoặc ghi một viên "nền" ngẫu nhiên.
// Tạo ra các phản ứng dây chuyền nhiều tầng. seed 1: K = 2, hai màu;  2: K = 3;  3: toàn một màu, N chia hết cho K (TRONG);
// 4: K lớn, không xoá gì;  5: K = 2, gần như không có viên nền;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1129);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(2, MX);
    int K = seed == 1 || seed == 5 ? 2 : seed == 2 ? 3 : seed == 4 ? 1000 : (int)rnd(2, 6);
    int mau = seed == 1 ? 2 : seed == 3 ? 1 : (int)rnd(2, 5);
    int pNen = seed == 5 ? 0 : seed == 4 ? 100 : (int)rnd(5, 30);
    string s; s.reserve(n);
    if (seed == 3) s.assign(n / K * K, 'a');
    else {
        vector<char> mo;
        while (true) {
            int con = n - (int)s.size();
            int canDong = (int)mo.size();                      // số viên cần để đóng hết
            if (con <= canDong) break;
            int t = (int)rnd(0, 99);
            if (t < pNen) s += char('a' + rnd(0, mau - 1));
            else if (t < pNen + (100 - pNen) / 2 && con - canDong >= K - 1 + 1) { char c = char('a' + rnd(0, mau - 1)); s.append(K - 1, c); mo.push_back(c); }
            else if (!mo.empty()) { s += mo.back(); mo.pop_back(); }
            else s += char('a' + rnd(0, mau - 1));
        }
        while (!mo.empty() && (int)s.size() < n) { s += mo.back(); mo.pop_back(); }
    }
    if (s.empty()) s = string(K, 'a');
    printf("%s %d\n", s.c_str(), K);
}
