// Sửa máy — N máy hỏng, máy i sửa mất t_i phút, mỗi phút chưa sửa xong gây thiệt hại w_i. Sửa lần lượt từng máy từ thời
// điểm 0; máy i xong lúc C_i. Tìm thứ tự để tổng w_i · C_i nhỏ nhất.
// Lập luận hoán đổi hai máy KỀ nhau i rồi j: các máy khác không đổi; đặt i trước j tốn w_i·t_i + w_j·(t_i + t_j), đặt j trước
// i tốn w_j·t_j + w_i·(t_i + t_j). i trước j tốt hơn khi t_i · w_j < t_j · w_i (tức t_i/w_i nhỏ hơn). Sắp xếp theo tiêu chí
// này bằng phép nhân chéo (không chia, không số thực). Tổng tới cỡ 4·10^17: long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUAMAY.INP", "r", stdin);
    freopen("SUAMAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> m(n);     // (t, w)
    for (auto& x : m) scanf("%lld %lld", &x.first, &x.second);
    sort(m.begin(), m.end(), [](const pair<long long, long long>& a, const pair<long long, long long>& b) {
        return a.first * b.second < b.first * a.second;
    });
    long long tg = 0, tong = 0;
    for (auto& x : m) { tg += x.first; tong += x.second * tg; }
    printf("%lld\n", tong);
}
