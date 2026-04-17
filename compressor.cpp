#include <iostream>
#include <string>
using namespace std;

// Compress using Run-Length Encoding
string compress(const string& input) {
    string result = "";
    int n = input.length();

    for (int i = 0; i < n; i++) {
        int count = 1;

        // Count repeating characters
        while (i < n - 1 && input[i] == input[i + 1]) {
            count++;
            i++;
        }

        result += input[i];
        result += to_string(count);
    }

    return result;
}

// Decompress RLE string
string decompress(const string& input) {
    string result = "";
    int n = input.length();

    for (int i = 0; i < n; i += 2) {
        char ch = input[i];
        int count = input[i + 1] - '0';

        for (int j = 0; j < count; j++) {
            result += ch;
        }
    }

    return result;
}

int main() {
    string input;

    cout << "Enter string: ";
    cin >> input;

    string compressed = compress(input);
    cout << "Compressed: " << compressed << endl;

    string decompressed = decompress(compressed);
    cout << "Decompressed: " << decompressed << endl;

    return 0;
}