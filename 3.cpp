#include <iostream>
#include <string>
#include <cctype>

using namespace std;

string input;
int pos = 0;

bool T() {
    if (isdigit(input[pos])) {
        cout << "T -> digit (" << input[pos] << ")" << endl;
        pos++;
        return true;
    }
    return false;
}

bool Edash() {
    if (pos < input.length() && input[pos] == '+') {
        cout << "E' -> + T E'" << endl;
        pos++;
        if (T()) return Edash();
        return false;
    }
    cout << "E' -> epsilon" << endl;
    return true; // epsilon case
}

bool E() {
    cout << "E -> T E'" << endl;
    if (T()) return Edash();
    return false;
}

int main() {
    input = "7+4+3";
    if (E() && pos == input.length()) cout << "Input Valid" << endl;
    else cout << "Input Tidak Valid" << endl;
    return 0;
}