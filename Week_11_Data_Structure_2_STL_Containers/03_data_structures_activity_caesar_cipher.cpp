// Submateri: Data Structures Activity - Enkripsi Caesar Cipher (Vector + Map)
#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

vector<char> alphabet;
map<char, int> charToInt;

void initiateVariable() {
    int index = 0;
    for (char ch = 'a'; ch <= 'z'; ++ch) {
        alphabet.push_back(ch);
        charToInt[ch] = index;
        index++;
    }
}

string encrypt(string inputText, int shiftChar = 2) {
    string outputText = "";
    for (char ch : inputText) {
        if (charToInt.count(ch) == 1) {
            int oldIndex = charToInt[ch];
            int newIndex = (oldIndex + shiftChar) % 26;
            char newCh = alphabet[newIndex];
            outputText += newCh;
        } else {
            outputText += ch;
        }
    }
    return outputText;
}

int main() {
    initiateVariable();
    string inputText = "halo apa kabar";
    cout << "input text: " << inputText << endl;
    cout << "encrypted text: " << encrypt(inputText) << endl;
    return 0;
}
