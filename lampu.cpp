#include <iostream>
using namespace std;
int main (){
    int t;//detik ke-t
    int h = 20, k = 3, m = 80;//hijau, kuning, merah
    int siklus = h+k+m;
    cout << "-------Obey Traffic Light-------" << endl;
    cout << "Mencari Tahu Lampu yang Menyala pada Detik ke-n" << endl;
    cout << "Masukkan detik = ";
    while (cin >> t){
        int st = t-45;//selisih t terhadap acuan kuning = 45
        int at = st % siklus;//at = sisa pembagian st dengan siklus
        if (at < 0){
            at += siklus;
        }
        if (at >=0 && at < 3){
            cout << "Lampu yang menyala pada detik ke-" << t << " = kuning" << endl;
        }
        else if (at >=3 && at < 83){
            cout << "Lampu yang menyala pada detik ke-" << t << " = merah" << endl;
        }
        else {
            cout << "Lampu yang menyala pada detik ke-" << t << " = hijau" << endl;
        }
    }
    return 0;
}