// Subtask 1: các từ đã cách nhau đúng một dấu cách, chỉ cần sửa hoa/thường từng ký tự.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUANHOA.INP", "r", stdin);
    freopen("CHUANHOA.OUT", "w", stdout);
    int n; cin >> n;
    string line; getline(cin, line);    // bỏ phần còn lại của dòng đầu
    while (n--) {
        getline(cin, line);
        for (size_t i = 0; i < line.size(); i++)
            line[i] = (i == 0 || line[i - 1] == ' ') ? toupper((unsigned char)line[i]) : tolower((unsigned char)line[i]);
        cout << line << "\n";
    }
}
