// Subtask 1: lưu dãy trong vector, mỗi lượt xóa lá bài được lấy (xóa ở đầu tốn O(N)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOCBAI.INP", "r", stdin);
    freopen("BOCBAI.OUT", "w", stdout);
    int n; cin >> n;
    vector<long long> a(n);
    for (auto& v : a) cin >> v;
    long long sc[2] = {0, 0}; int turn = 0;
    while (!a.empty()) {
        if (a.front() >= a.back()) { sc[turn] += a.front(); a.erase(a.begin()); }
        else { sc[turn] += a.back(); a.pop_back(); }
        turn ^= 1;
    }
    cout << sc[0] << " " << sc[1] << "\n";
}
