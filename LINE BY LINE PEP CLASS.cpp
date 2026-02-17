#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("hello.txt");
    string line;

    cout << "Line by Line:\n";

    while (getline(fin, line)) {
        cout << line << endl;
    }

    fin.close();
    return 0;
}
