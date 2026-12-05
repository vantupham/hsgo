// multiset giữ các điểm đã sắp; điểm thứ k lấy bằng cách đi k − 1 bước từ đầu: O(k) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMTHUK.INP", "r", stdin);
    freopen("DIEMTHUK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    multiset<int> s;
    while (q--) {
        int loai, x; scanf("%d %d", &loai, &x);
        if (loai == 1) s.insert(x);
        else if (loai == 2) s.erase(s.find(x));
        else printf("%d\n", *next(s.begin(), x - 1));
    }
}
