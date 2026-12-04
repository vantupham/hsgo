// LỜI GIẢI SAI: chỉ cộng các bậc đi lên GIỮA hai đoạn kề nhau, quên rằng đoạn đầu tiên cũng phải đắp từ 0 lên h_1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DATDUONG.INP", "r", stdin);
    freopen("DATDUONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    long long dem = 0;
    for (int i = 1; i < n; i++) if (h[i] > h[i - 1]) dem += h[i] - h[i - 1];
    printf("%lld\n", dem);
}
