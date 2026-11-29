#include <iostream>

using namespace std;

const int b=2e6+1;

void zliczanie(long long tablica[], long long a){
	long long tab[b]={0};
	for(long long i=0;i<a;i++){
		tab[tablica[i]]=tab[tablica[i]]+1;
	}
	long long c=0;
	for(long long i=0;i<b;i++){
		while(tab[i]>0){
			tablica[c]=i;
			tab[i]=tab[i]-1;
			c++;
		}
	}
}

int main(){
    long long a; 
    cin>>a;
    long long tablica[a];
    for(long long i=0;i<a;i++){
        cin>>tablica[i];
    }
    zliczanie(tablica, a);
    for(long long i=0;i<a;i++){
        cout<<tablica[i]<<" ";
    }
}