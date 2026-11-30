// LỜI GIẢI SAI: ghép ký tự của B với ký tự giống nó trong A theo thứ tự NGƯỢC (lần xuất hiện cuối trước) — các ký tự
// giống nhau phải vượt qua nhau một cách vô ích.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int> p, tam;
ll dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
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
    for (int i = 0; i < n; i++) viTri[A[i] - 'a'].push_back(i);
    p.resize(n); tam.resize(n);
    for (int i = 0; i < n; i++) { auto& v = viTri[B[i] - 'a']; p[i] = v.back(); v.pop_back(); }
    printf("%lld\n", dem(0, n));
}
