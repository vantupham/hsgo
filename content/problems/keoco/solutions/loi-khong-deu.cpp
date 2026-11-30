// LỜI GIẢI SAI: chia thành hai nhóm bất kỳ, quên điều kiện hai đội có số người bằng nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll a[32], tong = 0, best = LLONG_MAX;
void thu(int i, ll tongA) {
    if (i == n) { best = min(best, llabs(tong - 2 * tongA)); return; }
    thu(i + 1, tongA + a[i]);
    thu(i + 1, tongA);
}
int main() {
    freopen("KEOCO.INP", "r", stdin);
    freopen("KEOCO.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { scanf("%lld", &a[i]); tong += a[i]; }
    thu(1, a[0]);
    printf("%lld\n", best);
}
