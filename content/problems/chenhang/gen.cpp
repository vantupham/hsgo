// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2e5.  Sự kiện luôn hợp lệ; hay nhắm vào bạn đứng đầu/cuối.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x6C8E9CF5u + g * 13);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? M : rnd(1, M), q = seed <= 3 ? M : rnd(1, M);
    if (seed == 4) n = rnd(1, 5);
    // mô phỏng song song để biết ai đang trong hàng, ai đứng đầu/cuối
    vector<int> tr(n + 2), sa(n + 2), pos(n + 1), alive;
    for (int i = 0; i <= n; i++) { sa[i] = i + 1; tr[i + 1] = i; }
    for (int i = 1; i <= n; i++) { pos[i] = alive.size(); alive.push_back(i); }
    auto tach = [&](int x) { sa[tr[x]] = sa[x]; tr[sa[x]] = tr[x]; };
    auto chen = [&](int x, int y) { int z = sa[y]; sa[y] = x; tr[x] = y; sa[x] = z; tr[z] = x; };
    auto bo = [&](int x) { int p = pos[x], last = alive.back(); alive[p] = last; pos[last] = p; alive.pop_back(); };
    printf("%d %d\n", n, q);
    for (int i = 0; i < q; i++) {
        int k = alive.size();
        auto pick = [&]() { int u = rnd(0, 4); return u == 0 ? sa[0] : u == 1 ? tr[n + 1] : alive[rnd(0, k - 1)]; };
        int t = rnd(1, 4);
        if (t == 3 && (k <= 1 || rnd(0, 2))) t = rnd(0, 1) ? 2 : 4;          // rời hàng ít hơn, và luôn còn người
        if (t == 4 && k < 2) t = 1;
        int x = pick();
        if (t == 1) { printf("1 %d\n", x); tach(x); chen(x, 0); }
        else if (t == 2) { printf("2 %d\n", x); tach(x); chen(x, tr[n + 1]); }
        else if (t == 3) { printf("3 %d\n", x); tach(x); bo(x); }
        else { int y = pick(); while (y == x) y = alive[rnd(0, k - 1)]; printf("4 %d %d\n", x, y); tach(x); chen(x, y); }
    }
}
