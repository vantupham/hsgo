// LỜI GIẢI SAI: điểm mới xen kẽ đưa vào nửa dưới / nửa trên cho đều số lượng, KHÔNG so với đỉnh heap — hai nửa không còn tách đúng
// "nhỏ" và "lớn".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMTRUNGVI.INP", "r", stdin);
    freopen("DIEMTRUNGVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    priority_queue<int> thap;
    priority_queue<int, vector<int>, greater<int>> cao;
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        if (thap.size() <= cao.size()) thap.push(x); else cao.push(x);
        printf("%d\n", thap.top());
    }
}
