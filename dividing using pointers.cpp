#include <iostream>
using namespace std;
void divide(int d, int divisor, int *r, int *q){
    *r=d%divisor;
    *q=d/divisor;
}
int main() {
	int divisor, d, r=0, q=0;
	cout<<"enter the dividend: "<<endl;
	cin>>d;
	cout<<"enter the divisor: "<<endl;
	cin>>divisor;
	int *rem=&r;
	int *quo=&q;
	divide(d, divisor, rem, quo);
	cout<<"the remainder is "<<*rem<<endl;
	cout<<"the quotient is "<<*quo;
return 0;
}
