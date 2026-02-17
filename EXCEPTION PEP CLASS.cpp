//EXCEPTIONS
/*#include<iostream>
using namespace std;
int main(){
	try{
		string s = "hello";
		int index = 5;
		if(index>=s.size())
		throw(invalid_argument("The index size is out of bound"));
		cout<<s.at(index);
	}
	catch(exception &e){
		cout<<"first catch"<<endl;
		cout<<e.what()<<endl;
	}
	catch(invalid_argument &e){
		cout<<"secound catch"<<endl;
		cout<<e.what()<<endl;
	}
	return 0;
}*/
//#include <iostream>
//using namespace std;
//
//class Myexception : public exception {
//
//    public:
//    const char* what() const noexcept
//    {
//        return " my custom exception";
//    }
//
//};
//
//int main() {
//    try {
//        throw(Myexception());
//    }
//    catch(exception &e )
//    {
//        cout<<"first catch "<<endl;
//        cout<<e.what()<<endl;
//    }
//    catch(Myexception &e){
//        cout<<"second catch"<<endl;
//        cout<<e.what();
//    }
//
//    return 0;
//}

#include <iostream>
using namespace std;

int main() {

  try {
        string s = "hello";
        int index = 5;
        if(index >= s.size())
        throw(runtime_error("the index size is out of bound"));
        cout<<s.at(index);
  }

  catch(invalid_argument &e)
  {
    cout<<"second catch"<<endl;
    cout<<e.what()<<endl;
  }
  catch(...){ 
    cout<<"first catch"<<endl;
    // cout<<e.what()<<endl;
  }

    return 0;
}