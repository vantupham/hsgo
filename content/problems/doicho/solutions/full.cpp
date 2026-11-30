// Đổi chỗ ít nhất — sắp xếp các cặp (giá trị, vị trí ban đầu): phần tử đứng thứ k sau khi sắp xếp đang ở vị trí p[k].
// Nó cần về vị trí k. Coi "k cần lấy phần tử từ p[k]" là một hoán vị; hoán vị tách thành các chu trình.
// Một chu trình độ dài L cần đúng L − 1 lần đổi chỗ (mỗi lần đưa một phần tử về đúng chỗ, lần cuối đúng hai phần tử),
// và không thể ít hơn. Đáp án = Σ (L − 1) = N − (số chu trình). O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHO.INP", "r", stdin);
    freopen("DOICHO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++) { scanf("%d", &v[i].first); v[i].second = i; }
    sort(v.begin(), v.end());
    vector<char> tham(n, 0);
    int chuTrinh = 0;
    for (int k = 0; k < n; k++) {
        if (tham[k]) continue;
        chuTrinh++;
        for (int x = k; !tham[x]; x = v[x].second) tham[x] = 1;
    }
    printf("%d\n", n - chuTrinh);
}
