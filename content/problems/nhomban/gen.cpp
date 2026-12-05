// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.
// seed 1: nửa đầu là chuỗi kết bạn "1 1 k" (k tăng dần) — cây không cân bằng thành chuỗi dài; nửa sau là câu hỏi;
// 2: ngẫu nhiên;  3: nhiều lần kết bạn trong cùng nhóm;  4: chuỗi "1 k k+1" rồi hỏi các cặp xa nhau;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(2, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    if (n < 2) n = 2;
    string s = to_string(n) + " " + to_string(q) + "\n";
    int nhom = t == 3 ? max(2, n / 50) : n;            // t = 3: chỉ kết bạn trong các khối nhỏ
    int k = 1;
    for (int i = 0; i < q; i++) {
        int x = (int)rnd(0, 99);
        if ((t == 1 || t == 4) && i < q / 2 && k < n) {
            k++;
            if (t == 1) s += "1 1 " + to_string(k) + "\n";
            else s += "1 " + to_string(k - 1) + " " + to_string(k) + "\n";
            continue;
        }
        int u = (int)rnd(1, n), v = (int)rnd(1, n);
        if (t == 3) { int b = u / nhom * nhom; v = (int)min<ll>(n, max<ll>(1, b + rnd(0, nhom - 1))); }
        if (t == 4 && x < 50) { u = (int)rnd(1, max(1, k / 10)); v = (int)rnd(max(1, k - k / 10), max(1, k)); }
        if (x < (t == 2 ? 50 : 30)) s += "1 " + to_string(u) + " " + to_string(v) + "\n";
        else if (x < 70) s += "2 " + to_string(u) + " " + to_string(v) + "\n";
        else s += "3 " + to_string(t == 1 ? 1 : u) + "\n";
    }
    fputs(s.c_str(), stdout);
}
