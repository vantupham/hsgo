// gen <nhóm 1..3> <seed>.  1: cùng số thành phần, 1 chữ số;  2: cùng số thành phần, <= 1e9;  3: N <= 1e5, số thành phần tùy ý
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int n = g < 3 ? (seed <= 3 ? 1000 : (int)rnd(1, 1000)) : (seed <= 2 ? 100000 : (int)rnd(1, 100000));
    int k = (int)rnd(1, g == 1 ? 4 : 5);                       // số thành phần chung (nhóm 1, 2)
    auto comp = [&]() -> ll {
        if (g == 1) return rnd(0, 9);
        int t = (int)rnd(0, 9);
        if (t < 5) return rnd(0, 12);                          // 9 với 10, 11, 12: bẫy so xâu
        if (t < 7) return rnd(95, 105);
        if (t < 8) return 1000000000;
        return rnd(0, 1000000000);
    };
    // một kho phiên bản gốc nhỏ để có nhiều phiên bản bằng nhau
    int pool = max(1, (int)(n / rnd(2, 20)));
    vector<vector<ll>> base(pool);
    for (auto& b : base) { int len = g < 3 ? k : (int)rnd(1, 7); b.resize(len); for (auto& x : b) x = comp(); }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        vector<ll> v = base[rnd(0, pool - 1)];
        if (g == 3) {
            int t = (int)rnd(0, 5);
            if (t < 3) { while (v.size() > 1 && v.back() == 0 && rnd(0, 1)) v.pop_back(); int add = (int)rnd(0, 10 - (int)v.size()); while (add--) v.push_back(0); }   // thêm/bớt số 0 ở cuối
            else if (t == 3 && v.size() < 10) v.push_back(rnd(0, 2));
            else if (t == 4 && v.size() > 1) v.pop_back();
        } else if (rnd(0, 2) == 0) v[rnd(0, k - 1)] = comp();
        string s;
        for (size_t j = 0; j < v.size(); j++) s += (j ? "." : "") + to_string(v[j]);
        printf("%s\n", s.c_str());
    }
}
