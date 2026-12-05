// LỜI GIẢI SAI: khi số điểm chẵn lại lấy điểm đứng thứ k/2 + 1 (trung vị "trên") thay vì thứ k/2.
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
        if (thap.empty() || x <= thap.top()) thap.push(x); else cao.push(x);
        if (thap.size() > cao.size() + 1) { cao.push(thap.top()); thap.pop(); }
        else if (cao.size() > thap.size()) { thap.push(cao.top()); cao.pop(); }
        printf("%d\n", thap.size() == cao.size() ? cao.top() : thap.top());
    }
}
