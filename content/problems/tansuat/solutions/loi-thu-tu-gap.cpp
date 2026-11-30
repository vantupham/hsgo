// LỜI GIẢI SAI: giữ các giá trị theo thứ tự XUẤT HIỆN ĐẦU TIÊN rồi stable_sort theo tần suất — các giá trị cùng tần suất
// giữ thứ tự xuất hiện, không phải tăng dần như đề yêu cầu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TANSUAT.INP", "r", stdin);
    freopen("TANSUAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> thuTu; map<int, int> dem;
    for (int i = 0; i < n; i++) { int x; scanf("%d", &x); if (!dem[x]++) thuTu.push_back(x); }   // thứ tự xuất hiện đầu tiên
    stable_sort(thuTu.begin(), thuTu.end(), [&](int x, int y) { return dem[x] > dem[y]; });
    for (int x : thuTu) printf("%d %d\n", x, dem[x]);
}
