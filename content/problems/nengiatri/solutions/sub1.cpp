// Subtask 1: hạng của aᵢ = 1 + số giá trị KHÁC NHAU nhỏ hơn aᵢ. Với mỗi i, đếm các j có aⱼ < aᵢ và aⱼ chưa xuất hiện
// ở chỉ số nhỏ hơn j (để mỗi giá trị chỉ đếm một lần). O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NENGIATRI.INP", "r", stdin);
    freopen("NENGIATRI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<char> dauTien(n, 1);
    for (int j = 0; j < n; j++) for (int k = 0; k < j; k++) if (a[k] == a[j]) { dauTien[j] = 0; break; }
    for (int i = 0; i < n; i++) {
        int h = 1;
        for (int j = 0; j < n; j++) if (dauTien[j] && a[j] < a[i]) h++;
        printf("%d%c", h, i + 1 == n ? '\n' : ' ');
    }
}
