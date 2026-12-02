// First Non-Repeating Character in a String
#include <iostream>
#include <string>
using namespace std;

int main() {

    string str;

    cout << "Enter string: ";
    getline(cin, str);

    // Convert entire string into lowercase
    for(int i = 0; i < str.length(); i++) {
        str[i] = tolower(str[i]);
    }

    int freq[26] = {0};

    // Count frequency
    for(int i = 0; i < str.length(); i++) {
        freq[str[i] - 'a']++;
    }

    // Find first non-repeating character
    bool found = false;

    for(int i = 0; i < str.length(); i++) {

        if(freq[str[i] - 'a'] == 1) {
            cout << "First Non-Repeating Character: " << str[i];
            found = true;
            break;
        }
    }

    if(!found) {
        cout << "No non-repeating character found";
    }

    return 0;
}
