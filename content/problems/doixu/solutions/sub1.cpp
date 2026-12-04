// Subtask 1: đệ quy thử mọi cách trả (S ≤ 20), không ghi nhớ.
#include <bits/stdc++.h>
using namespace std;
int n; vector<int> c;
int thu(int s) {                                  // số xu ít nhất cho s đồng, hoặc số rất lớn
    if (s == 0) return 0;
    int b = 1000000;
    for (int x : c) if (x <= s) b = min(b, 1 + thu(s - x));
    return b;
}
int main() {
    freopen("DOIXU.INP", "r", stdin);
    freopen("DOIXU.OUT", "w", stdout);
    int S; scanf("%d %d", &n, &S);
    c.resize(n);
    for (auto& x : c) scanf("%d", &x);
    int r = thu(S);
    printf("%d\n", r >= 1000000 ? -1 : r);
}
