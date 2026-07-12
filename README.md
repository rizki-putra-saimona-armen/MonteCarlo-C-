# Monte Carlo Pi Estimator

Sebuah simulasi stokastik berbasis C++ yang mengestimasikan nilai Pi ($\pi$) menggunakan **Metode Monte Carlo**. 

Metode Monte Carlo lebih dari sekadar eksperimen matematika; pendekatan probabilitas yang sama yang mendasari kode ini adalah fondasi esensial yang digunakan secara ekstensif dalam *quantitative finance*, simulasi algoritma, dan pemodelan risiko kompleks.

##  Bagaimana Cara Kerjanya?

Algoritma ini memanfaatkan distribusi probabilitas seragam (*uniform probability distribution*) untuk menghasilkan ribuan atau jutaan titik koordinat acak $(x, y)$ di dalam sebuah bidang persegi berukuran $1 \times 1$. 

Kemudian, program akan mengevaluasi setiap titik apakah berada di dalam batas seperempat lingkaran menggunakan persamaan jarak Euclidean standar:

$$x^2 + y^2 \le 1$$

Rasio antara jumlah titik yang jatuh di dalam area seperempat lingkaran ($N_{\text{inside}}$) dibandingkan dengan total titik yang disimulasikan ($N_{\text{total}}$) akan mendekati rasio luas seperempat lingkaran terhadap luas persegi. Dengan mengalikan rasio tersebut dengan 4, kita mendapatkan estimasi nilai $\pi$:

$$\pi \approx 4 \times \frac{N_{\text{inside}}}{N_{\text{total}}}$$

##  Fitur Utama
* **Modern C++ Standard:** Memanfaatkan library `<random>` bawaan C++11 ke atas.
* **Mersenne Twister Engine:** Menggunakan `mt19937` untuk *pseudo-random number generation* (PRNG) tingkat lanjut yang menghasilkan distribusi angka acak yang jauh lebih berkualitas dibandingkan fungsi `rand()` tradisional (sangat krusial untuk akurasi simulasi stokastik).
* **Hardware Entropy:** Menggunakan `std::random_device` untuk *seed* yang benar-benar acak dari level perangkat keras.
* **Performa Tinggi:** Mampu mengeksekusi jutaan iterasi dalam hitungan milidetik.

## Memulai (Getting Started)

### Prasyarat
Pastikan kamu memiliki *compiler* C++ seperti GCC (g++) atau Clang yang mendukung standar C++11 (atau lebih baru).

### Kompilasi dan Eksekusi
1. Clone repositori ini:
   ```bash
   git clone [https://github.com/username-kamu/nama-repo-kamu.git](https://github.com/username-kamu/nama-repo-kamu.git)
   cd nama-repo-kamu
