// LỜI GIẢI SAI: đúng merge sort nhưng biến đếm kiểu int — số nghịch thế tới 1,25·10¹¹ tràn int.
#include <bits/stdc++.h>
using namespace std;
vector<int> a, tam;
int dem(int l, int r) {             // nửa mở [l, r)
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    int kq = dem(l, mid) + dem(mid, r);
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
    printf("%d\n", dem(0, n));
}
