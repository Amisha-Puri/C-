#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("hello.txt");
    char ch;

    cout << "Character by Character:\n";

    while (fin.get(ch)) {
        cout << ch;
    }

    fin.close();
    return 0;
}
