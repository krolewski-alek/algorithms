#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    long long tablica[n];
    for(int i = 0; i < n; i++){
        cin >> tablica[i];
    }
    while(q > 0){
        long long x;
        cin >> x;
        int lewy = 0;
        int prawy = n - 1;
        int wynik = -1;
        while(lewy <= prawy){
            int srodek = (lewy + prawy) / 2;
            if(tablica[srodek] == x){
                wynik = srodek;
                prawy = srodek - 1;
            }
            else if(tablica[srodek] > x){
                prawy = srodek - 1;
            }
            else{
                lewy = srodek + 1;
            }
        }
        cout << wynik + 1 << "\n";
        q--;
    }
}