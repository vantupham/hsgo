// gen <nhóm 1..2> <seed>.  1: N <= 1e6;  2: N có tới 1e5 chữ số
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int len = g == 1 ? (seed >= 3 ? rnd(4, 6) : rnd(1, 6)) : (seed <= 3 ? 100000 : rnd(1, 100000));
    if (g == 1 && seed == 1) { puts("1000000"); return 0; }
    string s;
    for (int i = 0; i < len; i++) s += char('0' + rnd(seed % 2 ? 0 : 5, 9));
    if (seed == 2) sort(s.rbegin(), s.rend());                         // giảm dần: đáp án -1
    else if (seed % 3 == 0) { sort(s.rbegin(), s.rend()); if (len >= 3) swap(s[len / 3], s[len / 3 + 1]); }   // đuôi giảm dài
    if (g == 1 && seed >= 3 && len >= 4) {                            // đuôi giảm dài: quên đảo đuôi sẽ sai
        int p = rnd(1, len - 3);
        sort(s.begin() + p, s.end(), greater<char>());
        if (s[p - 1] >= s[p]) s[p - 1] = char(s[p] - 1 >= '1' ? s[p] - 1 : '1');
        if (s[p] == '1' && s[p - 1] == '1') s[p] = '9';
    }
    if (g == 1 && seed >= 3) len = max(len, 4);
    if (s[0] == '0') s[0] = '1';
    printf("%s\n", s.c_str());
}
