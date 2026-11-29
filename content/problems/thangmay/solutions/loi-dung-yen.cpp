// LỜI GIẢI SAI: coi chặng dài 0 là "chiều 0" và cập nhật chiều cũ = 0 — lần di chuyển sau đó không được so với
// chiều trước nữa, nên bỏ sót lần đổi chiều (lên, đứng yên, xuống vẫn là một lần đổi chiều).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll tong = 0, doi = 0, vt = 1; int cu = 0;
void diToi(ll y) {
    int c = y > vt ? 1 : y < vt ? -1 : 0;
    if (cu != 0 && c != 0 && c != cu) doi++;
    cu = c; tong += llabs(y - vt); vt = y;
}
int main() {
    freopen("THANGMAY.INP", "r", stdin);
    freopen("THANGMAY.OUT", "w", stdout);
    ll h; int n; scanf("%lld %d", &h, &n);
    for (int i = 0; i < n; i++) { ll a, b; scanf("%lld %lld", &a, &b); diToi(a); diToi(b); }
    printf("%lld\n%lld\n", tong, doi);
}
