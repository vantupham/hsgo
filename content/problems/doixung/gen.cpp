// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3323198485u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 8 : 1000000;
    int n = seed <= 3 ? mx - (seed >= 2) : rnd(g == 1 ? 5 : 1, mx);
    int A = g == 1 ? 3 : (seed % 2 ? 26 : 4);
    if (g == 1 && seed > 1 && seed % 4) n |= 1;                 // độ dài lẻ: có một chữ lẻ lần
    string s;
    if (seed % 4 == 0) { for (int i = 0; i < n; i++) s += 'a' + rnd(0, A - 1); }      // ngẫu nhiên: thường là KHONG
    else {
        string half; for (int i = 0; i < n / 2; i++) half += 'a' + rnd(0, A - 1);
        s = half + half;
        if (n % 2) s += half.empty() ? char('a' + rnd(0, A - 1))                      // chữ lẻ xuất hiện >= 3 lần,
                     : (g == 1 || seed % 2) ? *min_element(half.begin(), half.end())    // thường là chữ nhỏ nhất
                                : half[rnd(0, (int)half.size() - 1)];
        shuffle(s.begin(), s.end(), rng);
    }
    printf("%s\n", s.c_str());
}
