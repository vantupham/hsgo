// Subtask 1: điểm nguyên. So sánh trung bình bằng tổng: tb >= 8 <=> tổng >= 8*K.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPLOAI.INP", "r", stdin);
    freopen("XEPLOAI.OUT", "w", stdout);
    int n, k; cin >> n >> k;
    while (n--) {
        int sum = 0, mn = 100;
        for (int j = 0; j < k; j++) { int x; cin >> x; sum += x; mn = min(mn, x); }
        if (sum * 10 >= 80 * k && mn * 10 >= 65) cout << "GIOI\n";
        else if (sum * 10 >= 65 * k && mn >= 5) cout << "KHA\n";
        else if (sum * 10 >= 50 * k && mn * 10 >= 35) cout << "TB\n";
        else if (sum * 10 >= 35 * k && mn >= 2) cout << "YEU\n";
        else cout << "KEM\n";
    }
}
