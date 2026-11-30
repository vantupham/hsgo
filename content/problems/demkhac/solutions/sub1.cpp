// Subtask 1: với mỗi l, kéo dài r và đếm số loại; dừng khi vượt K. Xóa lại các ô đã đánh dấu sau mỗi l. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static int cnt[1000001];
int main() {
    freopen("DEMKHAC.INP", "r", stdin);
    freopen("DEMKHAC.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    ll dem = 0;
    for (int l = 0; l < n; l++) {
        int khac = 0, r = l;
        while (r < n) {
            if (cnt[a[r]] == 0 && khac == k) break;
            if (cnt[a[r]]++ == 0) khac++;
            r++;
        }
        dem += r - l;
        for (int i = l; i < r; i++) cnt[a[i]] = 0;
    }
    printf("%lld\n", dem);
}
