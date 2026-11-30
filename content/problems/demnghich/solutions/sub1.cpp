// Subtask 1: thử mọi cặp i < j — O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMNGHICH.INP", "r", stdin);
    freopen("DEMNGHICH.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    long long kq = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) kq++;
    printf("%lld\n", kq);
}
