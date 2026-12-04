// LỜI GIẢI SAI: hai đầu bằng nhau thì luôn rút thẻ ở ĐẦU. Với S = CAC... hay ACBA, phía trong mới quyết định nên rút bên nào.
#include <bits/stdc++.h>
using namespace std;
static char s[500005];
int main() {
    freopen("HAIDAU.INP", "r", stdin);
    freopen("HAIDAU.OUT", "w", stdout);
    int n; scanf("%d %500000s", &n, s);
    string t; int l = 0, r = n - 1;
    while (l <= r) t += s[l] <= s[r] ? s[l++] : s[r--];
    puts(t.c_str());
}
