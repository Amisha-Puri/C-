/*create class bankaccount
private: double balance
static: static double totalbankcash
update this whenever a new account is created 
friendship: declare class taxauditor as a friend
the test: create a taxauditorclass with a method
inspect(bankaccount &account) that prints the private balance*/

#include<iostream>
using namespace std;

class bankaccount{
	private:
	double balance;
	public:
	static double totalbankcash;
	bankaccount(double balance){
		this->balance = balance;
		totalbankcash += balance;
	}
	friend class taxauditor;	
};
double bankaccount::totalbankcash=0;
class taxauditor{
	public:
		void inspect(bankaccount &account){
			cout<<"Balance: "<<account.balance<<endl;
		}
};
int main(){
	bankaccount person1(10000);
	bankaccount person2(20000);
	taxauditor inspector;
	inspector.inspect(person1);
	inspector.inspect(person2);
}
