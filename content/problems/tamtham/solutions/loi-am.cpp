// LỜI GIẢI SAI: diện tích phần giao = (min x2 − max x1) · (min y2 − max y1) mà không cắt về 0.
// Hai tấm thảm lệch nhau theo CẢ HAI trục thì hai độ dài cùng âm, tích lại thành số dương.
#include <bits/stdc++.h>
using namespace std;
struct HCN { long long x1, y1, x2, y2; };
HCN giao(HCN a, HCN b) { return {max(a.x1, b.x1), max(a.y1, b.y1), min(a.x2, b.x2), min(a.y2, b.y2)}; }
long long dienTich(HCN h) { return (h.x2 - h.x1) * (h.y2 - h.y1); }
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
