// Điểm trung vị — điểm số đến lần lượt; sau mỗi điểm in trung vị của các điểm đã có: điểm đứng thứ ⌈k/2⌉ khi sắp tăng dần
// (k là số điểm đã có).
// Hai heap: thap (max-heap) giữ ⌈k/2⌉ điểm nhỏ nhất, cao (min-heap) giữ phần còn lại; trung vị là thap.top().
// Chèn x vào đúng nửa rồi cân bằng để |thap| = |cao| hoặc |cao| + 1. Mỗi điểm O(log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMTRUNGVI.INP", "r", stdin);
    freopen("DIEMTRUNGVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    priority_queue<int> thap;
    priority_queue<int, vector<int>, greater<int>> cao;
    string out;
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        if (thap.empty() || x <= thap.top()) thap.push(x); else cao.push(x);
        if (thap.size() > cao.size() + 1) { cao.push(thap.top()); thap.pop(); }
        else if (cao.size() > thap.size()) { thap.push(cao.top()); cao.pop(); }
        out += to_string(thap.top()); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
