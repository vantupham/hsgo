// Đắp nền đường — mỗi lần đắp được một lớp dày 1 trên một đoạn liên tiếp; cần ít lần nhất để đoạn i cao đúng h_i.
// Tham lam: đi từ trái sang, lớp nào đã phủ tới đoạn i−1 thì kéo dài thêm sang đoạn i (không tốn lần mới). Đoạn i cần h_i lớp;
// có sẵn min(h_i, h_{i−1}) lớp kéo dài được, nên chỉ phải mở thêm max(0, h_i − h_{i−1}) lớp mới. Đáp án = Σ max(0, h_i − h_{i−1})
// với h_0 = 0. Tổng có thể tới 10^6 · 10^9: long long. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DATDUONG.INP", "r", stdin);
    freopen("DATDUONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long truoc = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        long long h; scanf("%lld", &h);
        if (h > truoc) dem += h - truoc;         // phải mở thêm h − truoc lớp mới bắt đầu từ đoạn này
        truoc = h;
    }
    printf("%lld\n", dem);
}
