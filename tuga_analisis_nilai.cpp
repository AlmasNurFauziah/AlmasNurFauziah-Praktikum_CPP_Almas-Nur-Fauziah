#include <iostream>
using namespace std;

int main() {
    int N; 
    int nilai;
    int total = 0;
    int nilaiTertinggi = 0;
    int jumlahLulus = 0;
    double rataRata;

    cout << "Jumlah mahasiswa: ";
    cin >> N;

    for (int i = 1; i <= N; i ++) {
        cout << "Nilai mahasiswa ke-" << i << ":";
        cin >> nilai;

        total += nilai;

        if (nilai > nilaiTertinggi) 
            nilaiTertinggi = nilai;

        if (nilai >= 65)
            jumlahLulus ++;
    }
    rataRata = (double) total / N;

    cout << "Rata-rata kelas: " << rataRata << endl;
    cout << "Nilai tertinggi: " << nilaiTertinggi << endl;
    cout << "Jumlah mahasiswa lulus: " << jumlahLulus << endl;
    return 0;

}
