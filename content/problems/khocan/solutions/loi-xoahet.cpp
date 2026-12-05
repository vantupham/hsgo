// LỜI GIẢI SAI: xuất kiện bằng kho.erase(w) — với multiset, lệnh này xoá TẤT CẢ các kiện nặng w chứ không phải một kiện.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHOCAN.INP", "r", stdin);
    freopen("KHOCAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    multiset<long long> kho;
    while (q--) {
        char c; long long w; scanf(" %c %lld", &c, &w);
        if (c == '+') kho.insert(w);
        else if (c == '-') kho.erase(w);
        else { auto it = kho.lower_bound(w); printf("%lld\n", it == kho.end() ? -1LL : *it); }
    }
}
