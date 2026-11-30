// gen <nhóm 1..2> <seed>.  1: N, Q <= 1000;  2: N <= 1e6, Q <= 1e5.
// Xâu gồm các khối lặp lại (để có nhiều đoạn bằng nhau) và ở nhóm 2 có xâu Thue–Morse T, đảo bit của T (độ dài 2048).
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x5851F42Du + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int N = g == 1 ? (seed <= 3 ? 1000 : rnd(1, 1000)) : (seed <= 3 ? 1000000 : rnd(5000, 1000000));
    int Q = g == 1 ? 1000 : (seed <= 3 ? 100000 : rnd(1, 100000));
    int sigma = seed % 3 == 0 ? 2 : seed % 3 == 1 ? 3 : 26;
    string s;
    const int TM = 2048;
    string T(TM, 'a'), U(TM, 'b');
    for (int i = 0; i < TM; i++) { int b = __builtin_popcount(i) & 1; T[i] = b ? 'b' : 'a'; U[i] = b ? 'a' : 'b'; }
    vector<int> posT, posU;
    while ((int)s.size() < N) {
        int t = rnd(0, 5);
        if (g == 2 && t == 0 && (int)s.size() + TM <= N) {                         // chèn T hoặc đảo bit của T
            bool laT = rnd(0, 1);
            (laT ? posT : posU).push_back(s.size() + 1);
            s += laT ? T : U;
        }
        else if (t <= 2 && s.size() >= 10) { int L = rnd(1, min<int>(200, s.size())); int st = rnd(0, s.size() - L); s += s.substr(st, L); }   // chép lại một đoạn đã có
        else s += char('a' + rnd(0, sigma - 1));
    }
    s.resize(N);
    posT.erase(remove_if(posT.begin(), posT.end(), [&](int p) { return p + TM - 1 > N; }), posT.end());
    posU.erase(remove_if(posU.begin(), posU.end(), [&](int p) { return p + TM - 1 > N; }), posU.end());
    printf("%d %d\n%s\n", N, Q, s.c_str());
    for (int i = 0; i < Q; i++) {
        int t = rnd(0, 9), a, b, c, d;
        if (t == 0 && !posT.empty() && !posU.empty()) { a = posT[rnd(0, posT.size() - 1)]; c = posU[rnd(0, posU.size() - 1)]; b = a + TM - 1; d = c + TM - 1; }   // T với đảo bit của T: khác nhau
        else if (t <= 4) {                                                                     // tìm hai đoạn bằng nhau
            int L = rnd(1, min(N, t <= 2 ? 300 : N)); a = rnd(1, N - L + 1); b = a + L - 1;
            c = a; d = b;
            for (int k = 0; k < 30; k++) { int x = rnd(1, N - L + 1); if (s.compare(x - 1, L, s, a - 1, L) == 0) { c = x; d = x + L - 1; if (x != a) break; } }
        } else if (t <= 6) { int L = rnd(1, min(N, 1000)); a = rnd(1, N - L + 1); b = a + L - 1; c = rnd(1, N - L + 1); d = c + L - 1; }
        else { a = rnd(1, N); b = rnd(a, N); c = rnd(1, N); d = rnd(c, N); }
        printf("%d %d %d %d\n", a, b, c, d);
    }
}
