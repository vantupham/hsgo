// LỜI GIẢI SAI: thử '−' trước '+' — số cách đúng nhưng biểu thức in ra là cách cuối cùng theo thứ tự từ điển, không phải đầu tiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll S, a[25], dem = 0;
char dau[25];
string dauTien = "-1";
void thu(int i, ll gt) {
    if (i == n) {
        if (gt == S && ++dem == 1) { dauTien = to_string(a[0]); for (int j = 1; j < n; j++) { dauTien += dau[j]; dauTien += to_string(a[j]); } }
        return;
    }
    dau[i] = '-'; thu(i + 1, gt - a[i]);
    dau[i] = '+'; thu(i + 1, gt + a[i]);
}
int main() {
    freopen("DIEUDAU.INP", "r", stdin);
    freopen("DIEUDAU.OUT", "w", stdout);
    scanf("%d %lld", &n, &S);
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
    thu(1, a[0]);
    printf("%lld\n%s\n", dem, dauTien.c_str());
}
