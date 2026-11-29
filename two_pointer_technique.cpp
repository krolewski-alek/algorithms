#include <bits/stdc++.h>

using namespace std;

int tablica[10000010];

int gasienica(int a, int k){
    int wynik = 0;
    int glowa = 0, ogon = 1;
    int aktualna_suma = 0;
    while(glowa <= a){
        if(aktualna_suma < k){
            if(glowa == a){
                break; 
            }
            glowa++;
            aktualna_suma = aktualna_suma + tablica[glowa];
        }
        else if(aktualna_suma == k){
            wynik++;
            aktualna_suma=aktualna_suma-tablica[ogon];
            ogon++;
        }
        else if(aktualna_suma>k){
            aktualna_suma=aktualna_suma-tablica[ogon];
            ogon++;
        }
    }
    return wynik;
}

int main(){
    int a;
    cin >> a;
    for(int i = 1; i <= a; i++){
        cin >> tablica[i];
    }
    int k;
    cin >> k;
    cout << gasienica(a, k);
}