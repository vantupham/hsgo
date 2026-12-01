// gen <nhóm 1..2> <seed>.  1: B <= 1000, Q <= 100;  2: B <= 10^6, Q <= 10^5.  1 <= A <= B.
// seed 1–3: B lớn nhất (hoặc gần), A ngẫu nhiên trong cả đoạn;  4: A nhỏ (1..20);  5: A gần B và A = B;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3911);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MB = g == 1 ? 1000 : 1000000, MQ = g == 1 ? 100 : 100000;
    int B = seed <= 3 ? (int)rnd(MB - MB / 50, MB) : seed <= 5 ? MB : (int)rnd(1, MB);
    int Q = seed <= 5 ? MQ : (int)rnd(1, MQ);
    string s = to_string(B) + " " + to_string(Q) + "\n";
    for (int i = 0; i < Q; i++) {
        int A;
        if (seed == 4) A = rnd(1, min(B, 20));
        else if (seed == 5) A = rnd(0, 9) == 0 ? B : (int)rnd(max(1, B - 30), B);
        else A = rnd(1, B);
        s += to_string(A); s += '\n';
    }
    fputs(s.c_str(), stdout);
}
