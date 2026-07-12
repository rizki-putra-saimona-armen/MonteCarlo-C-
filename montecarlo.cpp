#include <iostream>
#include <random>

using namespace std;

int main() {
    // Jumlah titik yang akan disimulasikan (semakin banyak, semakin akurat)
    int total_titik = 1000000; 
    int titik_dalam_lingkaran = 0;

    // Menyiapkan generator angka acak C++ modern
    random_device rd;  // Seed acak dari perangkat keras
    mt19937 gen(rd()); // Mersenne Twister engine (generator standar yang baik)
    
    // Distribusi angka acak merata (uniform) antara 0.0 hingga 1.0
    uniform_real_distribution<> dis(0.0, 1.0);

    // Memulai simulasi Monte Carlo
    for (int i = 0; i < total_titik; ++i) {
        // Menghasilkan koordinat x dan y secara acak
        double x = dis(gen);
        double y = dis(gen);

        // Mengecek apakah titik (x, y) berada di dalam seperempat lingkaran
        // Rumus: x^2 + y^2 <= 1
        if (x * x + y * y <= 1.0) {
            titik_dalam_lingkaran++;
        }
    }

    // Menghitung estimasi nilai Pi
    // Karena kita hanya menggunakan kuadran 1 (x dan y positif), 
    // rasionya adalah Pi / 4, sehingga kita kalikan 4.
    double estimasi_pi = 4.0 * titik_dalam_lingkaran / total_titik;

    // Menampilkan hasil
    cout << "--- Simulasi Monte Carlo ---" << endl;
    cout << "Total titik dilempar    : " << total_titik << endl;
    cout << "Titik dalam lingkaran   : " << titik_dalam_lingkaran << endl;
    cout << "Estimasi nilai Pi       : " << estimasi_pi << endl;

    return 0;
}
