// Subtask 2: QHĐ tổng tập con bằng mảng char, duyệt s giảm dần cho từng món. O(N · S).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CACTONG.INP", "r", stdin);
    freopen("CACTONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n); int S = 0;
    for (auto& x : a) { scanf("%d", &x); S += x; }
    vector<char> co(S + 1, 0);
    co[0] = 1;
    for (int x : a) for (int s = S; s >= x; s--) if (co[s - x]) co[s] = 1;
    int dem = 0;
    for (int s = 1; s <= S; s++) dem += co[s];
    printf("%d\n", dem);
}
