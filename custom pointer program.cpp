#include <iostream>
using namespace std;
void psd(int arr[], int n, int minval, int *fixedcount, double *average){
    int i=0, sum=0;
    for (int i=0; i<n; i++){
        if (arr[i]<minval){
            arr[i]=minval;
            *fixedcount+=1;
        }
        sum+=arr[i];
    }
    *average=(sum/n);
}
int main() {
	int n;
	cout<<"how many elements in the array: "<<endl;
	cin>>n;
	int arr[n];
	for (int i=0; i<n; i++){
	    cin>>arr[i];
	}
	int minval;
	cout<<"how much minimum valid? "<<endl;
	cin>>minval;
	int a=0;
	double b=0.0;
	int *fixedcount = &a;
	double *average = &b;
	psd(arr, n, minval, fixedcount, average);
	cout<<"the number of fixings are: "<<*fixedcount<<endl;
	cout<<"the average is: "<<*average<<endl;
	cout<<"the corrected array is: "<<endl;
	for (int j=0; j<n; j++){
	    cout<<arr[j]<<" ";
	}
return 0;
}
