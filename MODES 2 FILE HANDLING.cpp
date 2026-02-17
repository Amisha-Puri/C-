#include<iostream>
#include<fstream>
using namespace std;
int main(){
	
    fstream file("data.txt", ios::in | ios::out | ios::trunc);
    string line;

    cout<<"Enter lines:";
    while(true){
        getline(cin, line);
        if(line=="END")
            break;
        file<<line<<endl;
    }
    file.seekg(0);
    cout<<"Lines from file:";
    while(getline(file, line)){
        cout<<line<<endl;
    }

    file.close();
    return 0;
}