// Chuẩn hóa họ tên — đọc từng dòng bằng getline, tách từ bằng stringstream (tự bỏ mọi dấu cách thừa),
// mỗi từ: chữ đầu viết hoa, các chữ sau viết thường; ghép các từ bằng đúng một dấu cách.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUANHOA.INP", "r", stdin);
    freopen("CHUANHOA.OUT", "w", stdout);
    string line;
    getline(cin, line);                 // đọc cả dòng đầu, tránh bẫy "cin >> n rồi getline"
    int n = stoi(line);
    for (int k = 0; k < n; k++) {
        getline(cin, line);
        stringstream ss(line);
        string w, out;
        while (ss >> w) {
            for (char& c : w) c = tolower((unsigned char)c);
            w[0] = toupper((unsigned char)w[0]);
            if (!out.empty()) out += ' ';
            out += w;
        }
        cout << out << "\n";
    }
}
