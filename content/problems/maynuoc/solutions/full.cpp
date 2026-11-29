// Máy bán nước — trạng thái là số đồng xu mỗi loại trong máy.
// Thứ tự: cho xu khách nhét vào máy -> nếu thiếu tiền: trả lại đúng các xu đó -> nếu đủ: thối tiền
// tham lam từ mệnh giá lớn; không thối đủ thì hoàn tác (lấy lại xu thối, trả lại xu khách nhét).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYNUOC.INP", "r", stdin);
    freopen("MAYNUOC.OUT", "w", stdout);
    const ll D[6] = {1, 2, 5, 10, 20, 50};
    ll c[6];
    for (int j = 0; j < 6; j++) scanf("%lld", &c[j]);
    int n; scanf("%d", &n);
    while (n--) {
        ll p, in[6], total = 0;
        scanf("%lld", &p);
        for (int j = 0; j < 6; j++) { scanf("%lld", &in[j]); c[j] += in[j]; total += in[j] * D[j]; }
        if (total < p) { for (int j = 0; j < 6; j++) c[j] -= in[j]; puts("THIEU"); continue; }
        ll change = total - p, give[6] = {0};
        for (int j = 5; j >= 0; j--) { give[j] = min(c[j], change / D[j]); change -= give[j] * D[j]; c[j] -= give[j]; }
        if (change != 0) {                                   // không thối đủ: hoàn tác toàn bộ giao dịch
            for (int j = 0; j < 6; j++) c[j] += give[j] - in[j];
            puts("KHONG_TRA_DUOC");
            continue;
        }
        printf("OK");
        for (int j = 0; j < 6; j++) printf(" %lld", give[j]);
        printf("\n");
    }
    for (int j = 0; j < 6; j++) printf("%lld%c", c[j], j == 5 ? '\n' : ' ');
}
