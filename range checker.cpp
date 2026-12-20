#include <iostream>
using namespace std;
void clampval(int maxlim, int minlim, int *p){
    if (*p<minlim){
        *p=minlim;
    }
    else if (*p>maxlim){
        *p=maxlim;
    }
}
int main() {
	int maxlim, minlim, num;
	cout<<"enter the maximum limit of range: "<<endl;
	cin>>maxlim;
	cout<<"enter the minimum limit of the range: "<<endl;
	cin>>minlim;
	cout<<"enter the number: "<<endl;
	cin>>num;
	int *p=&num;
	clampval(maxlim, minlim, p);
	cout<<"after checking for value, p is "<<*p;
return 0;
}
