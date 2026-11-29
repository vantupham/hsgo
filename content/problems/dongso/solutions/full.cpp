// Đếm số theo dòng — không biết trước số dòng: đọc từng dòng bằng getline tới hết file.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DONGSO.INP", "r", stdin);
    freopen("DONGSO.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    string line;
    while (getline(cin, line)) {                 // dòng cuối không có '\n' vẫn được đọc
        long long cnt = 0, sum = 0;
        size_t i = 0, n = line.size();
        while (i < n) {
            while (i < n && (line[i] == ' ' || line[i] == '\t' || line[i] == '\r')) i++;
            if (i >= n) break;
            bool neg = false;
            if (line[i] == '-') { neg = true; i++; }
            long long v = 0;
            while (i < n && isdigit((unsigned char)line[i])) v = v * 10 + (line[i++] - '0');
            cnt++; sum += neg ? -v : v;
        }
        cout << cnt << ' ' << sum << '\n';
    }
}
