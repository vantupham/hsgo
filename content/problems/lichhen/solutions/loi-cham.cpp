// LỜI GIẢI SAI: coi hai khoảng chạm nhau ở đầu mút (một khoảng kết thúc đúng lúc khoảng kia bắt đầu) là trùng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHHEN.INP", "r", stdin);
    freopen("LICHHEN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    map<long long, long long> da;
    while (q--) {
        long long s, e; scanf("%lld %lld", &s, &e);
        auto it = da.lower_bound(s);
        bool ok = true;
        if (it != da.end() && it->first <= e) ok = false;
        if (it != da.begin() && prev(it)->second >= s) ok = false;
        if (ok) da[s] = e;
        puts(ok ? "1" : "0");
    }
}
