/*Write a C++ function that prints the given csv file (parameter path) with this
 * structure:
ID;location
4711;Entrance
42;Storage

The first line holds the column headers. The others contain the raw data. The separator is ';'

Technical hints:
You can read the lines with getline(). Then you should use the provided function split()
 to split the line string into single data items. You don't need to understand how the strings
 are split. You just need to know that you handover an array and the line and you will get the
 the array filled with the split strings. Just as if you would use the function from a library.

The output should look like this:
Column 1: 4711          Column 2: Entrance
Column 1: 42               Column 2: Storage
*/

#include <iostream>
#include<fstream>
#include<string>
#include<vector>


using namespace std;
vector<string> split (const string& line, char delimeter) {

    vector<string> colums;

    int start = 0;
    int end = line.find(delimeter);

    while (end != (int) string::npos) {
        colums.push_back(line.substr(start, end - start));
        start = end + 1;
        end = line.find(delimeter, start);
    }
    colums.push_back(line.substr(start));
    return colums;
}

void print_csv_formatted (const string& path) {
    ifstream file(path);
    string line;
    if (!file.is_open()) {
        cout << "File could not be opened!" << endl;
        return;
    } else {
        while (getline(file, line)) {
            vector<string> colums = split(line, ';');
            if (colums.size() < 2) {
                continue;
            }

            cout << colums[0]<< "\t\t" << colums[1]<< endl;

        }
    }
}




int main(){
    string path = "../temperature_measurement_input.csv";
    print_csv_formatted(path);

    return 0;
}