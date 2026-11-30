// Hàng lộn xộn — đếm nghịch thế bằng sắp xếp trộn (merge sort).
// Chia dãy thành hai nửa, đếm nghịch thế trong từng nửa (đệ quy) rồi đếm các cặp "một ở trái, một ở phải".
// Khi hai nửa đã sắp: lúc lấy b = phải[j] ra trước, mọi phần tử CÒN LẠI của nửa trái (từ i đến hết) đều LỚN HƠN HẲN b
// — cộng (mid − i). Lấy bên trái khi trái[i] <= phải[j] để cặp bằng nhau không bị đếm.
// Độ sâu đệ quy chỉ khoảng log₂N ≈ 19 tầng. O(N log N); số cặp tới N(N − 1)/2 ≈ 1,25·10¹¹ nên dùng long long.
#include <bits/stdc++.h>
using namespace std;
vector<int> a, tam;
long long dem(int l, int r) {             // nửa mở [l, r)
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    long long kq = dem(l, mid) + dem(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && a[i] <= a[j])) tam[k++] = a[i++];
        else { kq += mid - i; tam[k++] = a[j++]; }
    }
    for (int t = l; t < r; t++) a[t] = tam[t];
    return kq;
}
int main() {
    freopen("DEMNGHICH.INP", "r", stdin);
    freopen("DEMNGHICH.OUT", "w", stdout);
    int n; scanf("%d", &n);
    a.resize(n); tam.resize(n);
    for (auto& x : a) scanf("%d", &x);
    printf("%lld\n", dem(0, n));
}
