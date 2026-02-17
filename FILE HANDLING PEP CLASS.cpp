#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file;                 // output file stream
    file.open("hello.txt");        // create/open file

    for(int i = 1; i <= 100; i++) {
        file << "Hello World" << endl;
    }

    file.close();                  // close file

    cout << "Data written to file successfully";
    return 0;
}
