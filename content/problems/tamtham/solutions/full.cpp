// Ba tấm thảm — hai hàm nhỏ dùng lại nhiều lần:
//   giao(a, b): hình chữ nhật chung của a và b (có thể rỗng: x1 >= x2 hoặc y1 >= y2)
//   dienTich(h): diện tích, bằng 0 nếu rỗng (phải cắt về 0, không để hai độ dài âm nhân ra số dương)
// Bao hàm – loại trừ, với S = tổng diện tích, P = tổng diện tích giao từng cặp, T = diện tích giao cả ba:
//   phủ ít nhất một lớp = S − P + T;   phủ ít nhất hai lớp = P − 2T
// (vùng phủ ba lớp được đếm 3 lần trong P, cần giữ lại đúng 1 lần).
// Diện tích tới 10^18 nên dùng long long; tổng ba diện tích tới 3·10^18 vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
struct HCN { long long x1, y1, x2, y2; };
HCN giao(HCN a, HCN b) { return {max(a.x1, b.x1), max(a.y1, b.y1), min(a.x2, b.x2), min(a.y2, b.y2)}; }
long long dienTich(HCN h) { return max(0LL, h.x2 - h.x1) * max(0LL, h.y2 - h.y1); }
int main() {
    freopen("TAMTHAM.INP", "r", stdin);
    freopen("TAMTHAM.OUT", "w", stdout);
    HCN t[3];
    for (auto& h : t) scanf("%lld %lld %lld %lld", &h.x1, &h.y1, &h.x2, &h.y2);
    long long S = 0, P = 0;
    for (int i = 0; i < 3; i++) S += dienTich(t[i]);
    for (int i = 0; i < 3; i++) for (int j = i + 1; j < 3; j++) P += dienTich(giao(t[i], t[j]));
    long long T = dienTich(giao(giao(t[0], t[1]), t[2]));
    printf("%lld\n%lld\n", S - P + T, P - 2 * T);
}
