// LỜI GIẢI SAI: chỉ kiểm tra khoảng đã nhận bắt đầu ngay sau s, quên khoảng bắt đầu trước s nhưng kéo dài qua s.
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
        bool ok = !(it != da.end() && it->first < e);
        if (ok) da[s] = e;
        puts(ok ? "1" : "0");
    }
}
