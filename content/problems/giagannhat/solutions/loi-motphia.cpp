// LỜI GIẢI SAI: chỉ so mức giá mới với số LIỀN TRƯỚC nó trong tập đã sắp, quên số liền sau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAGANNHAT.INP", "r", stdin);
    freopen("GIAGANNHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    set<long long> s;
    long long best = LLONG_MAX;
    string out;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        auto it = s.lower_bound(x);                    // số nhỏ nhất ≥ x
        if (it != s.begin()) best = min(best, x - *prev(it));
        s.insert(x);
        out += i == 0 ? "-1" : to_string(best); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
