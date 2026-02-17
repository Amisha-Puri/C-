#include <iostream>  
#include <fstream>  

using namespace std;  
int main () 

{  
  ofstream f1("First.txt");  
  if (f1.is_open())  
  {  
    f1<< "Hello\n";  
    f1<< "How are you\n";
	f1<<"Welcome Here\n";  
    f1.close();  
  }  
  else
  {
    cout <<"File opening is fail.";  
}
  return 0;  
}