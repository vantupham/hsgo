// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.
// seed 1: điểm ngẫu nhiên lớn;  2: mỗi môn trong [1, 4] (rất nhiều bạn bằng điểm);  3: a chỉ có 3 giá trị, b, c lớn;
// 4: ba môn gần như cùng thứ tự (đáp án lớn);  5: mọi bạn cùng điểm môn a (đáp án toàn 0);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7877);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 3000 : 200000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 4);
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) {
        ll a, b, c;
        if (t == 1) { a = rnd(0, V); b = rnd(0, V); c = rnd(0, V); }
        else if (t == 2) { a = rnd(1, 4); b = rnd(1, 4); c = rnd(1, 4); }
        else if (t == 3) { a = rnd(1, 3); b = rnd(0, V); c = rnd(0, V); }
        else if (t == 4) { ll base = (ll)i * 4000; a = base + rnd(0, 9000); b = base + rnd(0, 9000); c = base + rnd(0, 9000); }
        else { a = 7; b = rnd(0, 20); c = rnd(0, 20); }
        s += to_string(a) + " " + to_string(b) + " " + to_string(c) + "\n";
    }
    fputs(s.c_str(), stdout);
}
