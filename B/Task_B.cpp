#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string line;
    int sum = 0;

    while (getline(cin, line)) {

        if (line.empty()) break;


        for (char &c : line)
            if (c == ',' || c == ';' || c == ':')
                c = ' ';

        stringstream ss(line);

        string word, color;
        int id, count;

        ss >> word >> id; 

        bool possible = true;

        while (ss >> count >> color) {
            if (color == "red" && count > 12) possible = false;
            if (color == "green" && count > 13) possible = false;
            if (color == "blue" && count > 14) possible = false;
        }

        if (possible)
            sum += id;
    }

    cout << "the sum is: " << sum << endl;
}
