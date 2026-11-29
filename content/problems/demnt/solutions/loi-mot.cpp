// LỜI GIẢI SAI: bắt đầu đếm từ n = 2, quên số 1 (ω(1) = 0, phải được đếm vào nhóm k = 0).
#include <bits/stdc++.h>
using namespace std;
const int M = 20000000;
unsigned char w[M + 1];
int main() {
    freopen("DEMNT.INP", "r", stdin);
    freopen("DEMNT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    for (int p = 2; p <= n; p++) if (w[p] == 0) for (int j = p; j <= n; j += p) w[j]++;
    long long dem[9] = {};
    for (int i = 2; i <= n; i++) dem[w[i]]++;
    for (int k = 0; k < 9; k++) printf("%lld%c", dem[k], k == 8 ? '\n' : ' ');
}
