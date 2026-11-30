// Bạn thấp hơn phía sau — với MỖI i, đếm số j > i có a[j] < a[i]. Merge sort trên các cặp (giá trị, chỉ số gốc).
// Khi trộn hai nửa đã sắp: lấy trái[i] ra lúc các phần tử phải đã lấy (j − mid phần tử) đều NHỎ HƠN HẲN trái[i]
// (lấy phải trước chỉ khi phải[j] < trái[i]; bằng nhau thì lấy trái trước). Các phần tử đó đứng sau trong dãy gốc,
// nên cộng (j − mid) vào kq[chỉ số gốc của trái[i]]. Phải mang theo chỉ số gốc vì phần tử bị di chuyển khi sắp. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<pair<ll, int>> v, tam;
vector<int> kq;
void giai(int l, int r) {
    if (r - l <= 1) return;
    int mid = (l + r) / 2;
    giai(l, mid); giai(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && v[i].first <= v[j].first)) { kq[v[i].second] += j - mid; tam[k++] = v[i++]; }
        else tam[k++] = v[j++];
    }
    for (int t = l; t < r; t++) v[t] = tam[t];
}
int main() {
    freopen("NHOHONPHAI.INP", "r", stdin);
    freopen("NHOHONPHAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    v.resize(n); tam.resize(n); kq.assign(n, 0);
    for (int i = 0; i < n; i++) { scanf("%lld", &v[i].first); v[i].second = i; }
    giai(0, n);
    string s;
    for (int i = 0; i < n; i++) { s += to_string(kq[i]); s += i + 1 == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
