// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 2e5.  Mỗi từ dài 1..10
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? (seed <= 2 ? 1000 : rnd(1, 1000)) : (seed <= 2 ? 200000 : rnd(1, 200000));
    // một "từ điển" nhỏ để các từ lặp lại nhiều
    int V = seed % 3 == 0 ? max(1, n / 2) : rnd(1, 40);
    vector<string> dict(V);
    for (auto& d : dict) { int len = rnd(1, seed % 2 ? 3 : 10); for (int k = 0; k < len; k++) d += char('a' + rnd(0, 2)); }
    vector<string> w;
    if (seed % 4 == 1) {                                            // mọi từ của từ điển đúng cùng số lần: bằng nhau hoàn toàn
        sort(dict.begin(), dict.end()); dict.erase(unique(dict.begin(), dict.end()), dict.end());
        V = dict.size(); int each = max(1, n / V); n = min(n, each * V);
        for (auto& d : dict) for (int k = 0; k < each && (int)w.size() < n; k++) w.push_back(d);
    } else for (int i = 0; i < n; i++) w.push_back(dict[rnd(0, V - 1)]);
    shuffle(w.begin(), w.end(), rng);
    printf("%d\n", n);
    for (auto& s : w) printf("%s\n", s.c_str());
}
