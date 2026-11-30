// Subtask 1: chia để trị đệ quy, mỗi lần quét đoạn để tìm min rồi tách tại MỌI tấm bằng min — O(N²), sâu tới N tầng.
#include <bits/stdc++.h>
using namespace std;
vector<long long> h;
long long f(int l, int r, long long nen) {
    if (l > r) return 0;
    long long mn = *min_element(h.begin() + l, h.begin() + r + 1);
    long long ngang = mn - nen;
    int i = l;
    while (i <= r) {
        if (h[i] == mn) { i++; continue; }
        int j = i; while (j + 1 <= r && h[j + 1] != mn) j++;
        ngang += f(i, j, mn);
        i = j + 1;
    }
    return min((long long)(r - l + 1), ngang);
}
int main() {
    freopen("SONHANGRAO.INP", "r", stdin);
    freopen("SONHANGRAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    h.resize(n);
    for (auto& x : h) scanf("%lld", &x);
    printf("%lld\n", f(0, n - 1, 0));
}
