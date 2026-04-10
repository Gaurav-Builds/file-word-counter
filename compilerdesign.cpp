#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "Usage: ./program filename.txt" << endl;
        return 1;
    }

    ifstream file(argv[1]);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string line;
    int lineCount = 0;
    int wordCount = 0;

    while (getline(file, line)) {
        lineCount++;

        stringstream ss(line);
        string word;

        while (ss >> word) {
            wordCount++;
        }
    }

    file.close();

    cout << "Number of lines: " << lineCount << endl;
    cout << "Number of words: " << wordCount << endl;

    return 0;
}