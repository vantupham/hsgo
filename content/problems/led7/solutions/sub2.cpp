// Subtask 1-2: mọi chữ số đều hiển thị đúng — không khớp mẫu nào thì (nhầm) cho là 8.
#include <bits/stdc++.h>
using namespace std;
const string MAU[10] = {"####.##.##.####", "..#..#..#..#..#", "###..#####..###", "###..####..####", "#.##.####..#..#",
                        "####..###..####", "####..####.####", "###..#..#..#..#", "####.#####.####", "####.####..####"};
int main() {
    freopen("LED7.INP", "r", stdin);
    freopen("LED7.OUT", "w", stdout);
    int k; cin >> k; vector<string> d(5); for (auto& s : d) cin >> s; string r;
    for (int i = 0; i < k; i++) { string s; for (int j = 0; j < 5; j++) s += d[j].substr(4 * i, 3); char c = '8'; for (int x = 0; x < 10; x++) if (s == MAU[x]) c = '0' + x; r += c; }
    cout << r << "\n";
}
