#include <iostream>

using namespace std;

const int M=1e6+5;
long long tab[M];
long long sums[M];
int n,q;

int main(){
    cin>>n;
    cin>>q;
    sums[0] = 0;
	for(int i = 1; i<= n; i++){
		cin>>tab[i];
		sums[i] = sums[i-1] + tab[i];
	}
    for(int i=0;i<q;i++){
        int k;
        cin>>k;
        cout<<sums[k]<<" ";
    }
}