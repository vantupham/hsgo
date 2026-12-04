// Subtask 2: tham lam đúng nhưng không sắp xếp: mỗi lượt quét lại cả N vòi tìm vòi có a <= cur và b lớn nhất. O(N · đáp án).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUOIVUON.INP", "r", stdin);
    freopen("TUOIVUON.OUT", "w", stdout);
    int n; long long L; scanf("%d %lld", &n, &L);
    vector<long long> a(n), b(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &a[i], &b[i]);
    long long cur = 0; int dem = 0;
    while (cur < L) {
        long long xa = cur;
        for (int i = 0; i < n; i++) if (a[i] <= cur && b[i] > xa) xa = b[i];
        if (xa == cur) { puts("-1"); return 0; }
        cur = xa; dem++;
    }
    printf("%d\n", dem);
}
