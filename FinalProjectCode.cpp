#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

int main() 
{
    // Open the input file directly
    ifstream inputFile("data.txt");
    if(!inputFile.is_open())
    {
        cout << "Error opening data.txt." << endl;
        return 1;
    }

    string line;
    // Skip first two lines (header)
    getline(inputFile, line); // opening sentence
    getline(inputFile, line); // table titles

    // Step 1: Read input data into vectors
    vector<int> xCoords, yCoords;
    vector<char> chars;
    int x, y;
    string ch;

    int maxX = 0, maxY = 0;

    while(inputFile >> y >> ch >> x)
    {
        xCoords.push_back(x);
        yCoords.push_back(y);
        chars.push_back(ch[0]); // store first character

        if(x > maxX) maxX = x;
        if(y > maxY) maxY = y;
    }

    inputFile.close();

    // Step 2: Create 2D array initialized with spaces
    vector<vector<char>> canvas(maxY+1, vector<char>(maxX+1, ' '));

    // Step 3: Fill the array with characters from input
    for(size_t i = 0; i < chars.size(); i++)
    {
        canvas[yCoords[i]][xCoords[i]] = chars[i];
    }

    // Step 4: Print the array to reveal block letters
    for(int y = 0; y <= maxY; y++)
    {
        for(int x = 0; x <= maxX; x++)
        {
            cout << canvas[y][x];
        }
        cout << endl;
    }

    return 0;
}
