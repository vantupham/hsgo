// LỜI GIẢI SAI: kiểm tra lẻ bằng x % 2 == 1 — với số âm lẻ, x % 2 = −1 nên −3 bị coi là số chẵn.
#include <bits/stdc++.h>
using namespace std;
bool le(int x) { return x % 2 == 1; }
int main() {
    freopen("CHANLE.INP", "r", stdin);
    freopen("CHANLE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end(), [](int x, int y) { if (le(x) != le(y)) return !le(x); return le(x) ? x > y : x < y; });
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
