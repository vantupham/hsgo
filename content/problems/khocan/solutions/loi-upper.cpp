// LỜI GIẢI SAI: hỏi bằng upper_bound(w) — tìm kiện nặng HƠN HẲN w, bỏ sót kiện nặng đúng bằng w.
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
        else if (c == '-') kho.erase(kho.find(w));
        else { auto it = kho.upper_bound(w); printf("%lld\n", it == kho.end() ? -1LL : *it); }
    }
}
