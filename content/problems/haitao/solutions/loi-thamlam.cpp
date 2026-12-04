// LỜI GIẢI SAI: lần lượt hái cây nhiều quả nhất còn hái được rồi cấm hai cây bên cạnh. Ví dụ 3 4 3: lấy 4 thì mất 3 + 3 = 6.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAITAO.INP", "r", stdin);
    freopen("HAITAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n + 2, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    vector<int> id(n); iota(id.begin(), id.end(), 1);
    sort(id.begin(), id.end(), [&](int x, int y) { return a[x] > a[y]; });
    vector<char> cam(n + 2, 0);
    long long t = 0;
    for (int i : id) if (!cam[i]) { t += a[i]; cam[i] = cam[i - 1] = cam[i + 1] = 1; }
    printf("%lld\n", t);
}
