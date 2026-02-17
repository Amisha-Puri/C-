//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//int main() {
//    vector<string> names = {"Banana", "Apple", "Mango", "Orange"};
//
//    sort(names.begin(), names.end());
//
//    for (string s : names) {
//        cout << s << " ";
//    }
//    return 0;
//}



#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> v = {"Banana", "Apple", "Mango", "Orange"};

    // Manual sorting (Bubble Sort)
    for (int i = 0; i < v.size(); i++) {
        for (int j = i + 1; j < v.size(); j++) {
            if (v[i] > v[j]) {
                string temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }

    for (string s : v) {
        cout << s << " ";
    }

    return 0;
}






