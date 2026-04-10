#include <iostream>
#include <string>
#include <cctype>

using namespace std;

string input;
int pos = 0;

// Deklarasi fungsi agar bisa saling memanggil
bool E(); bool Edash(); bool T(); bool Tdash(); bool F();

bool F() {
    if (isdigit(input[pos])) {
        cout << "F -> digit (" << input[pos] << ")" << endl;
        pos++;
        return true;
    }
    return false;
}

bool Tdash() {
    if (pos < input.length() && (input[pos] == '*' || input[pos] == '/')) {
        char op = input[pos];
        cout << "T' -> " << op << " F T'" << endl;
        pos++;
        if (F()) return Tdash();
        return false;
    }
    return true; // epsilon
}

bool T() {
    cout << "T -> F T'" << endl;
    if (F()) return Tdash();
    return false;
}

bool Edash() {
    if (pos < input.length() && (input[pos] == '+' || input[pos] == '-')) {
        char op = input[pos];
        cout << "E' -> " << op << " T E'" << endl;
        pos++;
        if (T()) return Edash();
        return false;
    }
    return true; // epsilon
}

bool E() {
    cout << "E -> T E'" << endl;
    if (T()) return Edash();
    return false;
}

int main() {
    // Menghilangkan spasi dari input jika ada
    string rawInput = "5+3*2-1";
    for(char c : rawInput) if(c != ' ') input += c;

    cout << "Proses Parsing untuk: " << input << endl;
    if (E() && pos == input.length()) {
        cout << "\nStatus: VALID" << endl;
    } else {
        cout << "\nStatus: INVALID" << endl;
    }
    return 0;
}