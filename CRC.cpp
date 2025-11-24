#include <iostream>
#include <string>
using namespace std;

int main() {
    string data, poly;
    cout << "Enter Data Bits: ";
    cin >> data;
    cout << "Enter Generator Polynomial: ";
    cin >> poly;

    int m = data.length();
    int n = poly.length();

    // Append (n-1) zeros to data
    string appended = data + string(n - 1, '0');

    string temp = appended;

    // Perform division
    for (int i = 0; i <= temp.length() - n; i++) {
        if (temp[i] == '1') {
            for (int j = 0; j < n; j++) {
                temp[i + j] = (temp[i + j] == poly[j]) ? '0' : '1';
            }
        }
    }

    // Remainder = last (n-1) bits
    string crc = temp.substr(temp.length() - (n - 1));

    cout << "CRC: " << crc << endl;
    cout << "Transmitted Data: " << data + crc << endl;

    return 0;
}
