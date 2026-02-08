/*
 * main.cpp
 *
 *  Created on: Feb 8, 2026
 *      Author: Christopher Whaley

 */

#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

void reverseFileContents(const string& inputFile, const string& outputFile)
{
    ifstream inFile(inputFile);
    ofstream outFile(outputFile);

    string fileData;
    string line;

    while (getline(inFile, line))
    {
        fileData += line + "\n";
    }

    inFile.close();

    reverse(fileData.begin(), fileData.end());

    outFile << fileData;
    outFile.close();
}

int main()
{
    string userInput;

    cout << "Enter text to append to the file: ";
    getline(cin, userInput);

    ofstream appendFile("CSC450_CT5_mod5.txt", ios::app);
    appendFile << userInput << endl;
    appendFile.close();

    reverseFileContents(
        "CSC450_CT5_mod5.txt",
        "CSC450-mod5-reverse.txt"
    );

    cout << "Data appended and file reversed successfully." << endl;

    return 0;
}



