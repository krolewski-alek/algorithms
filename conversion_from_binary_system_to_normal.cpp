// Important: This algorithm works only for binary numbers that
// have 20 digits or fewer, if you want to make this algorithm
// work with longer numbers, you will have to add more powers of two
// to the "tablica" array.

#include <bits/stdc++.h>

using namespace std;

int main(){
    int a;
    cin >> a;
    int b = a;
    int tablica[20] = {1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 1024, 2048, 4096, 8192, 16384, 32768, 65536, 131072, 262144, 524288};
    int wynik = 0;
    int i = 0;
    while(b > 0){
        if(b % 10 == 1){
            wynik = wynik + tablica[i];
        }
        b = b / 10;
        i++;
    }
    cout << wynik;
}


// Basically, the algorithm checks each digit of the binary number.
// If the digit is 1, we add the corresponding power of two
// based on its position to the result, but if the digit is 0,
// we simply skip it.
// We then move on to the next digit until all digits have been checked.