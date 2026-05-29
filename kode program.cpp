#include <iostream>
#include <fstream>
using namespace std;

int main() {

    string username, password;

    const int MAX = 100;

    int nomor[MAX];
    int umur[MAX];

    string nama[MAX];
    string keluhan[MAX];
    string poli[MAX];

    int jumlahPasien = 0;
    int totalDilayani = 0;

    int pilihan;

    cout << "===== LOGIN ADMIN =====" << endl;

    cout << "Username : ";
    cin >> username;

    cout << "Password : ";
    cin >> password;

    if(username == "admin" && password == "1234") {

        do {

            cout << "===== VINA KLINIK =====" << endl;
            cout << "1. Tambah data pasien" << endl;
            cout << "2. Hapus data Pasien" << endl;
            cout << "3. Lihat antrian" << endl;
            cout << "4. Panggil pasien" << endl;
            cout << "5. Total diilayani" << endl;
            cout << "6. Simpan fiile" << endl;
            cout << "7. Keluar" << endl;

            cout << "Pilih menu : ";
            cin >> pilihan;

        
            if(pilihan == 1) {

                cout << "\nNomor antrian : ";
                cin >> nomor [jumlahPasien];

                cin.ignore();

                cout << "Nama pasien : ";
                getline(cin, nama [jumlahPasien]);

                cout << "Umur : ";
                cin >> umur [jumlahPasien];

                cin.ignore();

                cout << "Keluhan : ";
                getline(cin, keluhan [jumlahPasien]);

                cout << "Poli tujuan : ";
                getline(cin, poli [jumlahPasien]);

                jumlahPasien++;

                cout << "pasien berhasil ditambahkan.\n";
            }

           
            else if(pilihan == 2) {

                int hapus;

                cout << "Masukkan nomor data yang dihapus : ";
                cin >> hapus;

                if(hapus >= 0 && hapus < jumlahPasien) {

                    for(int i = hapus; i < jumlahPasien - 1; i++) {

                        nomor [i] = nomor [i + 1];
                        nama [i] = nama [i + 1];
                        umur [i] = umur [i + 1];
                        keluhan[i] = keluhan [i + 1];
                        poli [i] = poli [i + 1];
                    }

                    jumlahPasien--;

                    cout << "Data berhasil dihapus.\n";

                } else {

                    cout << "Data tidak ditemukan.\n";
                }
            }
            else if(pilihan == 3) {

                cout << "\n===== DAFTAR ANTRIAN =====" << endl;

                for(int i = 0; i < jumlahPasien; i++) {

                    cout << "\nData Pasien Ke-" << i << endl;

                    cout << "Nomor Antrian : " << nomor[i] << endl;
                    cout << "Nama          : " << nama[i] << endl;
                    cout << "Umur          : " << umur[i] << endl;
                    cout << "Keluhan       : " << keluhan[i] << endl;
                    cout << "Poli          : " << poli[i] << endl;
                }
            }
            else if(pilihan == 4) {

                int cari;

                cout << "Masukkan nomor antrian : ";
                cin >> cari;

                for(int i = 0; i < jumlahPasien; i++) {

                    if(nomor[i] == cari) {

                        cout << "Pasien " << nama[i] << endl;
                        cout << " dipanggil ke poli " << poli[i] << endl;
                        totalDilayani++;
                    }
                }
            }
            else if(pilihan == 5) {

                cout << "Total pasien dilayani : "  << totalDilayani << endl;
            }
            else if(pilihan == 6) {

                ofstream file("laporan_pasien.txt");

                for(int i = 0; i < jumlahPasien; i++) {

                    file << "Nomor antrian : " << nomor[i] << endl;
                    file << "Nama : " << nama[i] << endl;
                    file << "Umur : " << umur[i] << endl;
                    file << "Keluhan : " << keluhan[i] << endl;
                    file << "Poli : " << poli[i] << endl;
                    file << "------------------" << endl;
                }

                file.close();

                cout << "Data berhasil disimpan ke file.\n";
            }
            else if(pilihan == 7) {

                cout << "Program selesai.\n";
            }

            else {

                cout << "Menu tidak tersedia\n";
            }

        } while(pilihan != 7);

    } else {
        cout << "Login gagal!\n";
    }

    return 0;
}
