#include <iostream>

using namespace std;

int NWD(int a,int b){
    while(b>0){
        int c=a%b;
        a=b;
        b=c;
    }
    return a;
}

int main(){
    int a;
    cin>>a;
    int b,c;
    for(int i=0;i<a;i++){
        cin>>b;
        cin>>c;
        cout<<NWD(b,c)<<endl;
    }
}