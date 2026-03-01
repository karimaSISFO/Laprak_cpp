#include <string>

using namespace std;

// Struktur untuk menyimpan data nilai mahasiswa
struct DataNilai {
    float tugas[4];  // 4 nilai tugas
    float uts;
    float uas;
    float rataTugas;
    float nilaiAkhir;
};

// Struktur untuk menyimpan data mahasiswa
struct Mahasiswa {
    string nim;
    string nama;
    DataNilai nilai;
};

// Fungsi untuk menghitung rata-rata nilai tugas
float hitungRataTugas(float tugas[]) {
    float total = 0;
    for (int i = 0; i < 4; i++) {
        total += tugas[i];
    }
    return total / 4;
}

// Fungsi untuk menghitung nilai akhir
float hitungNilaiAkhir(float rataTugas, float uts, float uas) {
    return (rataTugas * 0.3) + (uts * 0.3) + (uas * 0.4);
}

int main() {
    const int jumlahMahasiswa = 20;  // Jumlah mahasiswa
    Mahasiswa mahasiswa[jumlahMahasiswa];

    // Input data mahasiswa
    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << "Masukkan NIM mahasiswa ke-" << i + 1 << ": ";
        cin >> mahasiswa[i].nim;
        cin.ignore();  // Menghindari masalah input string
        cout << "Masukkan Nama mahasiswa ke-" << i + 1 << ": ";
        getline(cin, mahasiswa[i].nama);

        // Input nilai tugas
        cout << "Masukkan 4 nilai tugas: ";
        for (int j = 0; j < 4; j++) {
            cin >> mahasiswa[i].nilai.tugas[j];
        }

        // Input nilai UTS dan UAS
        cout << "Masukkan nilai UTS: ";
        cin >> mahasiswa[i].nilai.uts;
        cout << "Masukkan nilai UAS: ";
        cin >> mahasiswa[i].nilai.uas;

        // Hitung rata-rata tugas dan nilai akhir
        mahasiswa[i].nilai.rataTugas = hitungRataTugas(mahasiswa[i].nilai.tugas);
        mahasiswa[i].nilai.nilaiAkhir = hitungNilaiAkhir(mahasiswa[i].nilai.rataTugas, mahasiswa[i].nilai.uts, mahasiswa[i].nilai.uas);
    }

    // Output hasil perhitungan
    cout << "\nData Mahasiswa dan Nilai Akhir:\n";
    cout << "-----------------------------------------------------------\n";
    cout << "NIM\t\tNama\t\tRata-rata Tugas\tUTS\tUAS\tNilai Akhir\n";
    cout << "-----------------------------------------------------------\n";
    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << mahasiswa[i].nim << "\t" << mahasiswa[i].nama << "\t"
             << mahasiswa[i].nilai.rataTugas << "\t\t"
             << mahasiswa[i].nilai.uts << "\t"
             << mahasiswa[i].nilai.uas << "\t"
             << mahasiswa[i].nilai.nilaiAkhir << endl;
    }
    cout << "-----------------------------------------------------------\n";

    return 0;
}