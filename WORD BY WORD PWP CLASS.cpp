#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("hello.txt");
    string word;

    cout << "Word by Word:\n";

    while (file >> word) {
        cout << word << endl;
    }

    file.close();
    return 0;
}