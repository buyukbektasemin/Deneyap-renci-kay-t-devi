/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#include <iostream>
#include <string>

using namespace std;

void temizle() {
    cin.clear();
    while (cin.get() != '\n' && cin.good());
}

class Ogrenci {
public:
    string ad;
    string kategori;

    Ogrenci(string a = "",string& k = "") : ad(a), kategori(k) {}

    void yazdir() const {
        cout << "Ad: " << ad << ", Kategori: " << kategori << endl;
    }
};

int main() 
    int sayi = 0;
    cout << "Kac ogrenci kaydedilecek: ";


    
    Ogrenci* ogrenciler = new Ogrenci[sayi];

    
    for (int i = 0; i < sayi; ++i) {
        string a, k;
        
        cout << " " << i + 1 << ". Kayit ;
        
        cout << "Ad: ";
        cin>>a;

        cout << ;
        (cin>>k);
        
        
        ogrenciler[i] = Ogrenci(a, k);
    }


    cout << "= KAYITLI OGRENCILER =";
    for (int i = 0; i < sayi; ++i) {
        cout << i + 1 << ". ";
        ogrenciler[i].yazdir();
    }
    cout << "====================================\n";

    
    

    return 0;
}
