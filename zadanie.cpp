#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n, K;
  cin >> n >> K;
  int glosy [n]; 
  int tablica [K+1] = { 0 };
  for(int i = 0; i < n; i++){
    cin >> glosy [i];
    tablica[glosy[i]]++;
  }
  for(int i = 1; i <= K; i++){
    cout << tablica [i]<<" ";
  }
  cout<<endl;
  for(int i = 1; i <= K; i++){
    for(int j = 0; j < tablica [i]; j++){ 
        cout << i << " "; // 1 
    }
  }
}