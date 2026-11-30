// Cửa sổ nhiều loại nhất — cửa sổ trượt độ dài K cố định. cnt[v] = số món loại v trong cửa sổ, khac = số loại có cnt > 0.
// Dịch cửa sổ sang phải: thêm a[i] (loại mới nếu cnt từ 0 lên 1), bỏ a[i − K] — phần tử vừa rơi khỏi cửa sổ [i − K + 1, i]
// (loại biến mất nếu cnt về 0). Mỗi bước O(1): O(N).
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
        if (cnt[a[i]]++ == 0) khac++;
        if (i >= k && --cnt[a[i - k]] == 0) khac--;
        if (i >= k - 1) best = max(best, khac);
    }
    printf("%d\n", best);
}
