// Subtask 1: dòng không rỗng, từ cách nhau đúng một dấu cách, file kết thúc bằng '\n', không có '\r'.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VANBAN.INP", "r", stdin);
    freopen("VANBAN.OUT", "w", stdout);
    string line; long long lines = 0, words = 0, chars = 0;
    while (getline(cin, line)) {
        lines++; chars += line.size();
        words += count(line.begin(), line.end(), ' ') + 1;
    }
    cout << lines << " " << words << " " << chars << "\n";
}
