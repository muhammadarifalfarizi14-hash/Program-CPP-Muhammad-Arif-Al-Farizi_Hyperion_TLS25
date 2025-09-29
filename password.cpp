#include <iostream>
#include <string>
using namespace std;

bool cekVokal(char huruf) {
    return (huruf=='a'||huruf=='i'||huruf=='u'||huruf=='e'||huruf=='o'||huruf=='A'||huruf=='I'||huruf=='U'||huruf=='E'||huruf=='O');
}

string balikTeks(string teks) {
    string sementara = "";
    for (int i = teks.size()-1; i >= 0; i--) {
        sementara += teks[i];
    }
    return sementara;
}

string buatSandi(string kata) {
    string konsonan = "";
    for (char h : kata) {
        if (!cekVokal(h)) konsonan += h;
    }
    string dibalik = balikTeks(konsonan);
    int nilaiAscii = (int)kata[0];
    string asciiStr = to_string(nilaiAscii);
    int tengah = dibalik.size()/2;
    string sandi = dibalik.substr(0, tengah) + asciiStr + dibalik.substr(tengah);
    return sandi;
}

string bukaSandi(string sandi) {
    int awal=-1, akhir=-1;
    string angka="";
    for (int i=0; i<sandi.size(); i++) {
        if (isdigit(sandi[i])) {
            if (awal==-1) awal=i;
            akhir=i;
            angka+=sandi[i];
        }
    }
    int ubah = stoi(angka);
    char huruf = (char)ubah;
    string tanpaAngka = sandi.substr(0,awal) + sandi.substr(akhir+1);
    string ori = balikTeks(tanpaAngka);
    return string(1,huruf) + ori;
}

int main() {
    cout << "=== Detective ===\n";
    cout << "1. Bikin sandi baru\n";
    cout << "2. Balikin ke kata asli\n";
    cout << "Pilih (1/2): ";
    int pilih; cin >> pilih;

    if (pilih==1) {
        string kata;
        cout << "Tulis kata: ";
        cin >> kata;
        cout << "Hasil sandi -> " << buatSandi(kata) << endl;
    } else if (pilih==2) {
        string sandi;
        cout << "Tulis sandi: ";
        cin >> sandi;
        cout << "Kata asli -> " << bukaSandi(sandi) << endl;
    } else {
        cout << "Pilihan nggak ada!\n";
    }
    return 0;
}