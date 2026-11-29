// LỜI GIẢI SAI: quên đánh dấu 1 không phải số nguyên tố (hop[1] = false), nên mọi đoạn chứa 1 thừa một số.
#include <bits/stdc++.h>
using namespace std;
const int N = 10000000;
bool hop[N + 1];
int dem[N + 1];
int main() {
    freopen("SANGNT.INP", "r", stdin);
    freopen("SANGNT.OUT", "w", stdout);
    for (int i = 2; i * i <= N; i++)
        if (!hop[i]) for (int j = i * i; j <= N; j += i) hop[j] = true;
    for (int x = 1; x <= N; x++) dem[x] = dem[x - 1] + !hop[x];
    int q; scanf("%d", &q);
    while (q--) { int l, r; scanf("%d %d", &l, &r); printf("%d\n", dem[r] - dem[l - 1]); }
}
