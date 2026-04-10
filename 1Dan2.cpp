#include <iostream>
#include <string>

using namespace std;

class Parser {
    string input;
    int pos;

public:
    void parse(string s) {
        input = s;
        pos = 0;
        cout << "Parsing: " << input << endl;
        
        if (S() && pos == input.length()) {
            cout << "Hasil: String VALID" << endl;
        } else {
            cout << "Hasil: String TIDAK VALID" << endl;
            if (pos < input.length()) {
                cout << "Error di posisi " << pos << ": Karakter '" << input[pos] << "' tidak diharapkan." << endl;
            } else {
                cout << "Error: String berakhir sebelum mencapai simbol terminal 'b'." << endl;
            }
        }
    }

    bool S() {
        if (pos < input.length() && input[pos] == 'a') {
            cout << "S -> aS (Karakter: " << input[pos] << ")" << endl;
            pos++;
            return S();
        } else if (pos < input.length() && input[pos] == 'b') {
            cout << "S -> b  (Karakter: " << input[pos] << ")" << endl;
            pos++;
            return true;
        }
        return false;
    }
};

int main() {
    Parser p;
    p.parse("aaab"); // Contoh Valid
    cout << "---" << endl;
    p.parse("aaca"); // Contoh Error
    return 0;
}