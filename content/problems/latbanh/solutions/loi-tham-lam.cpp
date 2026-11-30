// LỜI GIẢI SAI: cách sắp xếp quen thuộc — lần lượt với k = N, N − 1, …: đưa bánh lớn nhất chưa đúng chỗ lên đỉnh (1 lần lật)
// rồi lật nó xuống vị trí k (1 lần lật). Luôn sắp xếp được với tối đa 2N − 3 lần, nhưng không phải ít nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LATBANH.INP", "r", stdin);
    freopen("LATBANH.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n); for (auto& x : a) scanf("%d", &x);
    int dem = 0;
    for (int k = n; k >= 2; k--) {
        int p = find(a.begin(), a.end(), k) - a.begin();
        if (p == k - 1) continue;
        if (p != 0) { reverse(a.begin(), a.begin() + p + 1); dem++; }
        reverse(a.begin(), a.begin() + k); dem++;
    }
    printf("%d\n", dem);
}
