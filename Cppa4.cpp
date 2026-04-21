#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream outFile("color.txt");

    // Check if file is opened successfully for writing
    if (!outFile.is_open()) {
        cout << "Error: Unable to create color.txt" << endl;
        return 1;
    }

    // Write at least five colors to the file
    outFile << "Red" << endl;
    outFile << "Blue" << endl;
    outFile << "Green" << endl;
    outFile << "Yellow" << endl;
    outFile << "Purple" << endl;

    // Close the output file
    outFile.close();

    // Open the file for reading
    ifstream inFile("color.txt");

    if (!inFile.is_open()) {
        cout << "Error: Unable to open color.txt for reading" << endl;
        return 1;
    }

    // Open the copy file for writing
    ofstream copyFile("color_copy.txt");

    if (!copyFile.is_open()) {
        cout << "Error: Unable to create color_copy.txt" << endl;
        inFile.close();
        return 1;
    }

    string line;

    // Read from original file and write to copy file
    while (getline(inFile, line)) {
        copyFile << line << endl;
    }

    // Close all files
    inFile.close();
    copyFile.close();

    cout << "File copied successfully from color.txt to color_copy.txt" << endl;

    return 0;
}