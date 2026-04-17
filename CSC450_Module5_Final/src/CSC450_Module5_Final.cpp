#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

string reverseText(const string& text) {
    string reversed = text;
    reverse(reversed.begin(), reversed.end());
    return reversed;
}

int main() {
    string userInput;
    string originalFile = "CSC450_CT5_mod5.txt";
    string reverseFile = "CSC450-mod5-reverse.txt";

    cout << "Enter text to append to the file: ";
    getline(cin, userInput);

    ofstream outFile(originalFile, ios::app);
    if (!outFile) {
        cerr << "Error: Unable to open " << originalFile << " for appending." << endl;
        return 1;
    }

    outFile << userInput << endl;
    outFile.close();

    ifstream inFile(originalFile);
    if (!inFile) {
        cerr << "Error: Unable to open " << originalFile << " for reading." << endl;
        return 1;
    }

    string fileData((istreambuf_iterator<char>(inFile)),
                    istreambuf_iterator<char>());
    inFile.close();

    string reversedData = reverseText(fileData);

    ofstream reverseOut(reverseFile);
    if (!reverseOut) {
        cerr << "Error: Unable to open " << reverseFile << " for writing." << endl;
        return 1;
    }

    reverseOut << reversedData;
    reverseOut.close();

    cout << "Data appended successfully to " << originalFile << endl;
    cout << "Reversed contents written successfully to " << reverseFile << endl;

    cin.get();
    return 0;
}
