// LỜI GIẢI SAI: bỏ qua dòng rỗng (đề yêu cầu vẫn in "0 0").
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DONGSO.INP", "r", stdin);
    freopen("DONGSO.OUT", "w", stdout);
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty()) continue;
        stringstream ss(line); long long x, cnt = 0, sum = 0;
        while (ss >> x) { cnt++; sum += x; }
        cout << cnt << " " << sum << "\n";
    }
}
