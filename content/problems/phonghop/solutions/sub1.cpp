// Subtask 1: thời gian <= 1000 — với mỗi thời điểm nguyên t, đếm các cuộc họp có s <= t < e. O(1000 · N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGHOP.INP", "r", stdin);
    freopen("PHONGHOP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> s(n), e(n);
    for (int i = 0; i < n; i++) scanf("%d %d", &s[i], &e[i]);
    int best = 0, luc = 0;
    for (int t = 0; t <= 1000; t++) {
        int c = 0;
        for (int i = 0; i < n; i++) c += s[i] <= t && t < e[i];
        if (c > best) { best = c; luc = t; }
    }
    printf("%d %d\n", best, luc);
}
