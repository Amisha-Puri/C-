#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int arr[10];
    int n = 10;
    for(int i = 0; i < n; i++) {
        arr[i] = (i * 37 + 23) % 100;
    }
    ofstream fout("random.txt");

    for(int i = 0; i < n; i++) {
        fout << arr[i] << " ";
    }

    fout.close();

    cout << "Array stored in file.\n";
    ifstream fin("random.txt");

    cout << "Array read from file:\n";
    for(int i = 0; i < n; i++) {
        fin >> arr[i];
        cout << arr[i] << " ";
    }

    fin.close();

    return 0;
}
