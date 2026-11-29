#include <iostream>

using namespace std;

void babelkowe(long long tablica[], long long a){
    long long b;
    for(long long i=0;i<a;i++){
        for(long long j=1;j<a;j++){
            if(tablica[j]<tablica[j-1]){
                b=tablica[j-1];
                tablica[j-1]=tablica[j];
                tablica[j]=b;
            }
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
    babelkowe(tablica, a);
    for(long long i=0;i<a;i++){
        cout<<tablica[i]<<" ";
    }
}