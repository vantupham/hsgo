// LỜI GIẢI SAI: chỉ lấy dư ở cuối thay vì sau mỗi phép cộng — số đường đi tăng rất nhanh và tràn kiểu unsigned long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMDUONG.INP", "r", stdin);
    freopen("DEMDUONG.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<unsigned long long> f(C, 0);
    static char row[2005];
    for (int i = 0; i < R; i++) {
        scanf("%2004s", row);
        for (int j = 0; j < C; j++) {
            if (row[j] == '#') { f[j] = 0; continue; }
            if (i == 0 && j == 0) { f[j] = 1; continue; }
            f[j] = f[j] + (j > 0 ? f[j - 1] : 0);
        }
    }
    printf("%llu\n", f[C - 1] % 1000000007ULL);
}
