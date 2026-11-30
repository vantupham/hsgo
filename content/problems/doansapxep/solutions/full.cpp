// Đoạn cần sắp xếp — so dãy với bản đã sắp xếp b. Những vị trí đã đúng (aᵢ = bᵢ) ở hai đầu không cần động tới;
// đoạn phải chứa từ vị trí lệch ĐẦU TIÊN tới vị trí lệch CUỐI CÙNG, và sắp xếp đúng đoạn đó là đủ
// (phần trong đoạn là đúng tập giá trị cần có ở đó). Không có vị trí lệch: dãy đã không giảm. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANSAPXEP.INP", "r", stdin);
    freopen("DOANSAPXEP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<int> b = a;
    sort(b.begin(), b.end());
    int l = 0, r = n - 1;
    while (l < n && a[l] == b[l]) l++;
    if (l == n) { puts("0"); return 0; }
    while (a[r] == b[r]) r--;
    printf("%d %d\n", l + 1, r + 1);
}
