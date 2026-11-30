// LỜI GIẢI SAI: biến đếm kiểu int — số lần đổi chỗ tới 1,25·10¹¹ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int> p, tam;
int dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    int kq = dem(l, mid) + dem(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && p[i] < p[j])) tam[k++] = p[i++];
        else { kq += mid - i; tam[k++] = p[j++]; }
    }
    for (int t = l; t < r; t++) p[t] = tam[t];
    return kq;
}
static char A[500005], B[500005];
int main() {
    freopen("DOICHOKE.INP", "r", stdin);
    freopen("DOICHOKE.OUT", "w", stdout);
    scanf("%500000s %500000s", A, B);
    int n = strlen(A);
    vector<vector<int>> viTri(26);
    for (int i = n - 1; i >= 0; i--) viTri[A[i] - 'a'].push_back(i);   // ngăn xếp: lấy từ cuối = vị trí nhỏ nhất trước
    p.resize(n); tam.resize(n);
    for (int i = 0; i < n; i++) { auto& v = viTri[B[i] - 'a']; p[i] = v.back(); v.pop_back(); }
    printf("%d\n", dem(0, n));
}
