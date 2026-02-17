#include<iostream>
/*using namespace std;
Create a base class server. its destructor should print "Server hardware off."
create a derived class webstack that inherits from server.
in webstack, create a constructor that prints "Allocating 10GB of RAM" and a destructor that prints "10GB of RAM Released!"
The test : In mile, create A sERVER* s = new webstack(); and then delete s;.
The goal: Student must identify that the RAM is not released until they add the virtual keyword to the server destruvtor.
*/
using namespace std;
class server{
	public:
		server(){
			cout<<"server base called"<<endl;
		}
	~server(){
		cout<<"Server hardware off."<<endl;
	}
};
class webstack: public server {
	public:
	webstack(){
		cout<<"Allocating 10GB  of RAM "<<endl;
	}
	~webstack(){
		cout<<"10GB of Ram Released"<<endl;
	}
};
int main()
{
	server* obj = new webstack();
	delete obj;
	return 0;
}