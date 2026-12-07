#include <iostream>
#include <string>
#include <limits> // Digunakan untuk membersihkan buffer input saat jeda layar

using namespace std;

// Fungsi untuk menghitung subtotal per item (Function to calculate item subtotal)
int hitungSubtotal(int harga, int jumlah) {
    return harga * jumlah;
}

// Fungsi untuk menahan jendela konsol agar tidak langsung menutup (Pause screen)
void tahanLayar() {
    cout << "\nTekan ENTER untuk keluar / Press ENTER to exit...";
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

int main() {
    // Data Menu Makanan (Food Menu Data)
    string makanan[3] = {"Nasi Goreng Spesial", "Mie Ayam Bakso", "Ayam Geprek Sambal Matah"};
    string makananEn[3] = {"Special Fried Rice", "Chicken Noodle Meatball", "Smashed Chicken Sambal Matah"};
    int hargaMakanan[3] = {18000, 15000, 16000};

    // Data Menu Minuman (Beverage Menu Data)
    string minuman[3] = {"Es Teh Manis", "Es Jeruk Segar", "Kopi Susu Gula Aren"};
    string minumanEn[3] = {"Iced Sweet Tea", "Fresh Iced Orange", "Palm Sugar Iced Latte"};
    int hargaMinuman[3] = {5000, 7000, 12000};

    int pilihMakanan, jumlahMakanan;
    int pilihMinuman, jumlahMinuman;

    cout << "=========================================================\n";
    cout << "     APLIKASI PEMESANAN MAKANAN & MINUMAN (SMK PPLG)     \n";
    cout << "     Digital Food & Beverage Ordering Application        \n";
    cout << "=========================================================\n\n";

    // 1. Tampilkan Daftar Makanan (Display Food Menu)
    cout << "--- DAFTAR MENU MAKANAN / FOOD MENU ---\n";
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << makanan[i] << " (" << makananEn[i] << ") - Rp " << hargaMakanan[i] << "\n";
    }

    // Input Pilihan Makanan dengan Validasi
    cout << "\nPilih menu makanan (1-3) / Select food (1-3): ";
    if (!(cin >> pilihMakanan)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }
    if (pilihMakanan < 1 || pilihMakanan > 3) {
        cout << "Error: Pilihan makanan tidak tersedia! / Invalid food choice!\n";
        tahanLayar();
        return 1;
    }

    // Input Jumlah Makanan dengan Validasi
    cout << "Jumlah porsi makanan / Food quantity: ";
    if (!(cin >> jumlahMakanan)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }
    if (jumlahMakanan <= 0) {
        cout << "Error: Jumlah porsi harus lebih dari 0! / Quantity must be greater than 0!\n";
        tahanLayar();
        return 1;
    }

    // 2. Tampilkan Daftar Minuman (Display Beverage Menu)
    cout << "\n--- DAFTAR MENU MINUMAN / BEVERAGE MENU ---\n";
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << minuman[i] << " (" << minumanEn[i] << ") - Rp " << hargaMinuman[i] << "\n";
    }

    // Input Pilihan Minuman dengan Validasi
    cout << "\nPilih menu minuman (1-3) / Select beverage (1-3): ";
    if (!(cin >> pilihMinuman)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }
    if (pilihMinuman < 1 || pilihMinuman > 3) {
        cout << "Error: Pilihan minuman tidak tersedia! / Invalid beverage choice!\n";
        tahanLayar();
        return 1;
    }

    // Input Jumlah Minuman dengan Validasi
    cout << "Jumlah gelas minuman / Beverage quantity: ";
    if (!(cin >> jumlahMinuman)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }
    if (jumlahMinuman <= 0) {
        cout << "Error: Jumlah minuman harus lebih dari 0! / Quantity must be greater than 0!\n";
        tahanLayar();
        return 1;
    }

    // 3. Hitung Subtotal dan Total Pembayaran
    int hargaSatuanMakanan = hargaMakanan[pilihMakanan - 1];
    int subtotalMakanan = hitungSubtotal(hargaSatuanMakanan, jumlahMakanan);

    int hargaSatuanMinuman = hargaMinuman[pilihMinuman - 1];
    int subtotalMinuman = hitungSubtotal(hargaSatuanMinuman, jumlahMinuman);

    int totalKeseluruhan = subtotalMakanan + subtotalMinuman;

    // 4. Tampilkan Struk Pemesanan (Bilingual Receipt)
    cout << "\n=========================================================\n";
    cout << "           STRUK PEMESANAN / ORDER RECEIPT               \n";
    cout << "=========================================================\n";
    cout << "Makanan (Food)       : " << makanan[pilihMakanan - 1] << " (" << jumlahMakanan << "x)\n";
    cout << "Subtotal Makanan     : Rp " << subtotalMakanan << "\n";
    cout << "---------------------------------------------------------\n";
    cout << "Minuman (Beverage)   : " << minuman[pilihMinuman - 1] << " (" << jumlahMinuman << "x)\n";
    cout << "Subtotal Minuman     : Rp " << subtotalMinuman << "\n";
    cout << "=========================================================\n";
    cout << "TOTAL PEMBAYARAN     : Rp " << totalKeseluruhan << "\n";
    cout << "=========================================================\n";
    cout << "Terima kasih atas pesanan Anda! / Thank you for your order!\n";

    tahanLayar(); // Menahan layar sebelum program selesai
    return 0;
}
