#include <bits/stdc++.h>
using namespace std;

bool isRXCY(const string& s) {
    if (s[0] != 'R' || !isdigit(s[1])) {
        return false;
    }

    return s.find('C') != string::npos;
}

void toExcel(const string& s) {
    size_t cPos = s.find('C');
    int row = stoi(s.substr(1, cPos - 1));
    int colNum = stoi(s.substr(cPos + 1));

    string col = "";
    while (colNum > 0) {
        colNum--;
        col += char('A' + (colNum % 26));
        colNum /= 26;
    }

    reverse(col.begin(), col.end());

    cout << col << row << '\n';
}

void toRXCY(const string& s) {
    int rowPos = 0;

    while (rowPos < (int)s.size() && !isdigit(s[rowPos])) {
        rowPos++;
    }

    string colStr = s.substr(0, rowPos);
    string rowStr = s.substr(rowPos);

    int colNum = 0;
    for (char c : colStr) {
        colNum = colNum * 26 + (c - 'A' + 1);
    }

    cout << 'R' << rowStr << 'C' << colNum << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    string coord;
    while (t--) {
        cin >> coord;
        if (isRXCY(coord)) {
            toExcel(coord);
        } 
        else {
            toRXCY(coord);
        }
    }

    return 0;
}