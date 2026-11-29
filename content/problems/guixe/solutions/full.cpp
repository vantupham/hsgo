// Phí gửi xe — đổi giờ ra phút; khoảng gửi là nửa mở [vào, ra).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GUIXE.INP", "r", stdin);
    freopen("GUIXE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long total = 0;
    for (int i = 0; i < n; i++) {
        char t; int h1, m1, h2, m2;
        scanf(" %c %d:%d %d:%d", &t, &h1, &m1, &h2, &m2);
        int in = h1 * 60 + m1, out = h2 * 60 + m2;          // in < out
        bool night = in < 6 * 60 || out > 18 * 60;           // có phút nào trước 06:00 hoặc từ 18:00 trở đi
        long long fee;
        if (t == 'D') fee = night ? 4000 : 2000;
        else if (t == 'M') fee = night ? 6000 : 4000;
        else {                                               // ô tô: tính theo giờ, làm tròn lên
            int hours = (out - in + 59) / 60;
            fee = min(150000LL, 30000LL + 20000LL * (hours - 1));
        }
        total += fee;
    }
    printf("%lld\n", total);
}
