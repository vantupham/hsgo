// LỜI GIẢI SAI: quên cột ngăn cách — lấy khung thứ k ở cột 3k thay vì 4k.
#include <bits/stdc++.h>
using namespace std;
const string MAU[10] = {"####.##.##.####", "..#..#..#..#..#", "###..#####..###", "###..####..####", "#.##.####..#..#",
                        "####..###..####", "####..####.####", "###..#..#..#..#", "####.#####.####", "####.####..####"};
int main() {
    freopen("LED7.INP", "r", stdin);
    freopen("LED7.OUT", "w", stdout);
    int k; cin >> k; vector<string> d(5); for (auto& s : d) cin >> s; string r;
    for (int i = 0; i < k; i++) { string s; for (int j = 0; j < 5; j++) s += d[j].substr(3 * i, 3); char c = '?'; for (int x = 0; x < 10; x++) if (s == MAU[x]) c = '0' + x; r += c; }
    cout << r << "\n";
}
