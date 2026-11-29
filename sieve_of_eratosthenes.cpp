#include <iostream>

using namespace std;

const int a=2000000;
bool pierwsza[a+1];

void sito_erastotenesa(){
    for(int i=2;i*i<=a;i++){ 
        if(pierwsza[i]==false){  
            for(int j=i*i;j<=a;j=j+i){
                pierwsza[j]=true;
            }
        }
    }
}

int main(){
    int b; 
    cin>>b;
    sito_erastotenesa();
    for(int i=2;i<=b;i++){
        if(pierwsza[i]==false){
            cout<<i<<" ";
        }
    }
}