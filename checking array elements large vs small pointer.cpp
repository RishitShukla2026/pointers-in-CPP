#include <iostream>
using namespace std;
void finder(int arr[], int n, int *small, int *big){
    int i=0;
    for (i; i<n; i++){
        if (arr[i]>*big){
            *big=arr[i];
        }
        if (arr[i]<*small){
            *small=arr[i];
        }
    }
}
int main() {
	int n;
	cout<<"enter how many elements in the array? "<<endl;
	cin>>n;
	int arr[n];
	for (int i=0; i<n; i++){
	    cin>>arr[i];
	}
	int a=arr[0], b=arr[n-1];
	int *small=&a;
	int *big=&b;
	finder(arr, n, small, big);
	cout<<"the biggest element in array is: "<<*big<<endl;
	cout<<"the smallest element in array is: "<<*small<<endl;
	return 0;
}
