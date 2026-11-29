// LỜI GIẢI SAI: cin >> n rồi getline ngay — getline đầu tiên đọc phần còn lại (rỗng) của dòng chứa n.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUANHOA.INP", "r", stdin);
    freopen("CHUANHOA.OUT", "w", stdout);
    int n; cin >> n; string line;
    while (n--) { getline(cin, line); stringstream ss(line); string w, out;
        while (ss >> w) { for (char& c : w) c = tolower((unsigned char)c); w[0] = toupper((unsigned char)w[0]); if (!out.empty()) out += ' '; out += w; }
        cout << out << "\n"; }
}
