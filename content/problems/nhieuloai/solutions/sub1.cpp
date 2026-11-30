// Subtask 1: với mỗi nhóm, đếm lại số loại (dùng mảng đánh dấu, xóa sau mỗi nhóm). O(N · K).
#include <bits/stdc++.h>
using namespace std;
static int cnt[1000001];
int main() {
    freopen("NHIEULOAI.INP", "r", stdin);
    freopen("NHIEULOAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int best = 0;
    for (int s = 0; s + k <= n; s++) {
        int khac = 0;
        for (int i = s; i < s + k; i++) if (cnt[a[i]]++ == 0) khac++;
        best = max(best, khac);
        for (int i = s; i < s + k; i++) cnt[a[i]] = 0;
    }
    printf("%d\n", best);
}
