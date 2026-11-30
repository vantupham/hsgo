// Subtask 1: với mỗi i, đếm trực tiếp các j > i có a[j] < a[i] — O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHOHONPHAI.INP", "r", stdin);
    freopen("NHOHONPHAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    for (int i = 0; i < n; i++) {
        int c = 0;
        for (int j = i + 1; j < n; j++) if (a[j] < a[i]) c++;
        printf("%d%c", c, i + 1 == n ? '\n' : ' ');
    }
}
