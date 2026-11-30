// Xếp hậu trên bàn có ô cấm — N quân, mỗi hàng đúng một quân: quay lui theo hàng, ở hàng i thử từng cột j.
// Ba mảng đánh dấu cho phép kiểm tra O(1): cot[j], cheo1[i + j] (đường chéo "/" có i + j không đổi), cheo2[i − j + N − 1]
// (đường chéo "\" có i − j không đổi). Bỏ ô '#'. Đánh dấu trước khi xuống hàng i + 1, xóa dấu khi quay về.
// Cắt nhánh mạnh: với N = 13 chỉ vài triệu nút, trong khi 13! ≈ 6.2·10^9 hoán vị.
#include <bits/stdc++.h>
using namespace std;
int n; long long dem = 0;
char g[14][16];
bool cot[14], cheo1[25], cheo2[25];
void thu(int i) {
    if (i == n) { dem++; return; }
    for (int j = 0; j < n; j++) {
        if (g[i][j] == '#' || cot[j] || cheo1[i + j] || cheo2[i - j + n - 1]) continue;
        cot[j] = cheo1[i + j] = cheo2[i - j + n - 1] = true;
        thu(i + 1);
        cot[j] = cheo1[i + j] = cheo2[i - j + n - 1] = false;
    }
}
int main() {
    freopen("HAUOCAM.INP", "r", stdin);
    freopen("HAUOCAM.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%s", g[i]);
    thu(0);
    printf("%lld\n", dem);
}
