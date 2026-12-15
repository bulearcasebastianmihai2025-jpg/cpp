#include <iostream>
using namespace std;

int main() {
  int a,b,c ;
    float media;
    cout << "inserisci il primo numero intero " <<endl  ;
    cin >> a ;
    cout << "inserisci il secondo numero intero " <<endl;
    cin >> b ;
    cout << "inserisci il terzo numero intero " <<endl<<endl ;
    cin >> c ;
    media = (float) (a+b+c)/3; 
cout << "la media fra " << a << " " << b << " "<< c << " è: " << media ;
}
