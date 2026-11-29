// Subtask 1-2: mô phỏng đúng như robot chạy — gọi đệ quy mỗi lần gặp lời gọi thủ tục. O(tổng số bước thực hiện).
#include <bits/stdc++.h>
using namespace std;
const long long M = 1000000007;
vector<vector<string>> tt; long long x = 0, y = 0;
void chay(int i) {
    for (auto& t : tt[i]) { if (t == "U") y++; else if (t == "D") y--; else if (t == "R") x++; else if (t == "L") x--; else chay(stoi(t)); }
}
int main() {
    freopen("THUTUC.INP", "r", stdin);
    freopen("THUTUC.OUT", "w", stdout);
    int m; cin >> m; tt.resize(m + 1);
    for (int i = 1; i <= m; i++) { int k; cin >> k; tt[i].resize(k); for (auto& t : tt[i]) cin >> t; }
    chay(1);
    cout << (x % M + M) % M << " " << (y % M + M) % M << "\n";
}
