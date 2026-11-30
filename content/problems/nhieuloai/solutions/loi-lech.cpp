// LỜI GIẢI SAI: khi dịch cửa sổ, bỏ nhầm a[i − K + 1] (phần tử vẫn còn trong cửa sổ) thay vì a[i − K] (vừa ra khỏi cửa sổ).
// Ví dụ 1 2 1 3, K = 3: nhóm 2 1 3 có 3 loại, nhưng cách này chỉ được 2.
#include <bits/stdc++.h>
using namespace std;
static int cnt[1000001];
int main() {
    freopen("NHIEULOAI.INP", "r", stdin);
    freopen("NHIEULOAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int khac = 0, best = 0;
    for (int i = 0; i < n; i++) {
        if (i >= k && --cnt[a[i - k + 1]] == 0) khac--;
        if (cnt[a[i]]++ == 0) khac++;
        if (i >= k - 1) best = max(best, khac);
    }
    printf("%d\n", best);
}
