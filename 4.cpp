#include <iostream>
#include <string>

using namespace std;

string s;
int i = 0;

bool T() {
    if (isdigit(s[i])) {
        cout << "Parsing T: " << s[i] << endl;
        i++;
        return true;
    }
    return false;
}

bool E_prime() {
    if (i < s.length() && s[i] == '+') {
        cout << "Parsing E': + T E'" << endl;
        i++;
        if (T()) return E_prime();
        return false;
    }
    cout << "Parsing E': epsilon" << endl;
    return true;
}

bool E() {
    cout << "Parsing E: T E'" << endl;
    if (T()) return E_prime();
    return false;
}

int main() {
    s = "7+4+3";
    if (E() && i == s.length()) cout << "\nKesimpulan: VALID" << endl;
    else cout << "\nKesimpulan: INVALID" << endl;
    return 0;
}