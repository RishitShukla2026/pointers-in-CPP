#include <iostream>
using namespace std;
void checkbal(int amount, int* balance){
    if (amount>*balance){
        cout<<"insufficient funds";
    }
    else {
        *balance=*balance-amount;
        cout<<"successful transaction! ";
    }
}
int main() {
	int amount, bal=10000;
	int *balance=&bal;
	cout<<"enter the amount: "<<endl;
	cin>>amount;
	checkbal(amount, balance);
	cout<<"the balance left is "<<bal;
return 0;
}
