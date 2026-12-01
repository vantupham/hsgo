// Subtask 1: mô phỏng từng lượt — giữ cây nào nếu cây ngay bên trái nó (trong hàng hiện tại) không cao hơn. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HANGCAY.INP", "r", stdin);
    freopen("HANGCAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int luot = 0;
    while (true) {
        vector<int> b; b.push_back(a[0]);
        for (size_t i = 1; i < a.size(); i++) if (a[i - 1] < a[i]) b.push_back(a[i]);
        if (b.size() == a.size()) break;
        a = b; luot++;
    }
    printf("%d\n", luot);
}
