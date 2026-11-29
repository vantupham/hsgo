// gen <nhóm 1..2> <seed>.  1: N <= 100;  2: N <= 5000
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 100 : 5000;
    int n = seed <= 3 ? mx : rnd(1, mx);
    string s;
    if (seed == 1) s = string(n, 'a');                                     // mọi đoạn đều đối xứng
    else if (seed == 2) { for (int i = 0; i < n; i++) s += i % 2 ? 'b' : 'a'; }
    else {
        int A = seed % 2 ? 2 : 3;
        for (int i = 0; i < n; i++) s += char('a' + rnd(0, A - 1));
        // cấy một xâu đối xứng độ dài CHẴN dài hơn mọi xâu ngẫu nhiên
        int L = max(2, n / 3) & ~1; if (L > n) L = n & ~1;
        if (L >= 2) {
            int st = rnd(0, n - L);
            for (int k = 0; k < L / 2; k++) { char c = 'a' + rnd(0, A - 1); s[st + k] = c; s[st + L - 1 - k] = c; }
            if (st + L < n) s[st + L] = s[st] == 'a' ? 'c' : 'a';           // chặn không cho mở rộng thêm
            if (st > 0) s[st - 1] = s[st + L - 1] == 'a' ? 'd' : 'a';
        }
    }
    printf("%s\n", s.c_str());
}
