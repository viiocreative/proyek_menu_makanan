#include <iostream>
#include <string>
#include <limits>

using namespace std;

// =========================================================================
// INTEGRASI MATEMATIKA (MATHEMATICS INTEGRATION)
// Fungsi untuk menghitung total harga dan total kalori berdasarkan porsi
// =========================================================================
int hitungTotal(int nilaiSatuan, int jumlahPorsi) {
    return nilaiSatuan * jumlahPorsi;
}

// =========================================================================
// SISTEM JEDA LAYAR (PAUSE SYSTEM)
// Menahan jendela terminal (.exe) agar tidak langsung menutup otomatis
// =========================================================================
void tahanLayar() {
    cout << "\nTekan ENTER untuk keluar / Press ENTER to exit...";
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

int main() {
    // ---------------------------------------------------------------------
    // DATA MENU MAKANAN & MINUMAN (DWIBAHASA + HARGA + IPA GIZI & KALORI)
    // ---------------------------------------------------------------------
    const int JUMLAH_MENU = 5;

    // Nama menu dalam Bahasa Indonesia dan Bahasa Inggris
    string menuId[JUMLAH_MENU] = {
        "Nasi Merah Ayam Panggang (Makanan)",
        "Gado-Gado Sayur Segar (Makanan)",
        "Salad Buah Yoghurt (Makanan)",
        "Jus Jeruk Murni Tanpa Gula (Minuman)",
        "Susu Kedelai Hangat (Minuman)"
    };

    string menuEn[JUMLAH_MENU] = {
        "Brown Rice & Grilled Chicken (Food)",
        "Fresh Vegetable Salad with Peanut Sauce (Food)",
        "Fruit Salad with Yoghurt (Food)",
        "Pure Unsweetened Orange Juice (Drink)",
        "Warm Soy Milk (Drink)"
    };

    // Harga satuan dalam Rupiah (untuk perhitungan Matematika)
    int harga[JUMLAH_MENU] = {25000, 15000, 18000, 10000, 8000};

    // Jumlah kalori dalam kkal per porsi (Integrasi IPA - Energi Makanan)
    int kalori[JUMLAH_MENU] = {450, 320, 210, 110, 130};

    // Kandungan gizi utama dalam Bahasa Indonesia & Inggris (Integrasi IPA - Nutrisi)
    string giziId[JUMLAH_MENU] = {
        "Karbohidrat Kompleks, Protein Tinggi, Serat",
        "Vitamin A & C, Serat, Protein Nabati",
        "Probiotik, Kalsium, Vitamin, Antioksidan",
        "Vitamin C Tinggi, Kalium, Folat",
        "Protein Nabati, Isoflavon, Zat Besi"
    };

    string giziEn[JUMLAH_MENU] = {
        "Complex Carbohydrates, High Protein, Fiber",
        "Vitamins A & C, Fiber, Plant Protein",
        "Probiotics, Calcium, Vitamins, Antioxidants",
        "High Vitamin C, Potassium, Folate",
        "Plant Protein, Isoflavones, Iron"
    };

    int pilihan, jumlahPorsi;

    // ---------------------------------------------------------------------
    // TAMPILAN HEADER & DAFTAR MENU (BILINGUAL UI)
    // ---------------------------------------------------------------------
    cout << "====================================================================\n";
    cout << "   APLIKASI KANTIN SEHAT DIGITAL (IPA • MTK • B.INDO • B.INGGRIS)   \n";
    cout << "   Digital Healthy Canteen App (Science • Math • Bilingual)         \n";
    cout << "====================================================================\n\n";

    cout << "Daftar Menu Makanan & Minuman / Food & Drink Menu:\n";
    cout << "--------------------------------------------------------------------\n";
    for (int i = 0; i < JUMLAH_MENU; i++) {
        cout << i + 1 << ". " << menuId[i] << "\n";
        cout << "   [" << menuEn[i] << "]\n";
        cout << "   Harga (Price)   : Rp " << harga[i] << " | Kalori (Calories): " << kalori[i] << " kkal\n";
        cout << "   Gizi (Nutrients): " << giziId[i] << " (" << giziEn[i] << ")\n";
        cout << "--------------------------------------------------------------------\n";
    }

    // ---------------------------------------------------------------------
    // INPUT PILIHAN MENU DENGAN VALIDASI
    // ---------------------------------------------------------------------
    cout << "\nPilih nomor menu (1-" << JUMLAH_MENU << ") / Select menu number (1-" << JUMLAH_MENU << "): ";
    if (!(cin >> pilihan)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }

    if (pilihan < 1 || pilihan > JUMLAH_MENU) {
        cout << "Error: Nomor menu tidak tersedia! / Menu number is not available!\n";
        tahanLayar();
        return 1;
    }

    // ---------------------------------------------------------------------
    // INPUT JUMLAH PORSI DENGAN VALIDASI
    // ---------------------------------------------------------------------
    cout << "Masukkan jumlah porsi / Enter number of portions: ";
    if (!(cin >> jumlahPorsi)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }

    if (jumlahPorsi <= 0) {
        cout << "Error: Jumlah porsi harus lebih dari 0! / Portions must be greater than 0!\n";
        tahanLayar();
        return 1;
    }

    // ---------------------------------------------------------------------
    // PROSES PERHITUNGAN MATEMATIKA (HARGA & KALORI)
    // ---------------------------------------------------------------------
    int idx = pilihan - 1;
    int totalBayar = hitungTotal(harga[idx], jumlahPorsi);
    int totalKalori = hitungTotal(kalori[idx], jumlahPorsi);

    // ---------------------------------------------------------------------
    // RINGKASAN PESANAN & INFORMASI GIZI (BILINGUAL RECEIPT)
    // ---------------------------------------------------------------------
    cout << "\n====================================================================\n";
    cout << "            RINGKASAN PESANAN & GIZI / ORDER & NUTRITION SUMMARY    \n";
    cout << "====================================================================\n";
    cout << "Menu (ID)                 : " << menuId[idx] << "\n";
    cout << "Menu (EN)                 : " << menuEn[idx] << "\n";
    cout << "Jumlah Porsi (Portions)   : " << jumlahPorsi << " porsi (portions)\n";
    cout << "Harga Satuan (Unit Price) : Rp " << harga[idx] << "\n";
    cout << "Kalori Satuan (Unit Cal.) : " << kalori[idx] << " kkal (kcal)\n";
    cout << "--------------------------------------------------------------------\n";
    cout << "Kandungan Penting (ID)    : " << giziId[idx] << "\n";
    cout << "Key Nutrients (EN)        : " << giziEn[idx] << "\n";
    cout << "--------------------------------------------------------------------\n";
    cout << "TOTAL PEMBAYARAN (TOTAL)  : Rp " << totalBayar << "\n";
    cout << "TOTAL ENERGI (CALORIES)   : " << totalKalori << " kkal (kcal)\n";
    cout << "====================================================================\n";

    // Edukasi singkat IPA berdasarkan total kalori pesanan
    if (totalKalori > 800) {
        cout << "Catatan IPA / Science Note: Asupan energi cukup tinggi, imbangi\n";
        cout << "dengan aktivitas fisik! / High energy intake, balance with exercise!\n";
    } else {
        cout << "Catatan IPA / Science Note: Asupan kalori seimbang untuk aktivitas\n";
        cout << "harian! / Balanced calorie intake for daily activities!\n";
    }

    cout << "\nTerima kasih telah memesan! / Thank you for your order!\n";

    // Menahan layar sebelum program berhenti
    tahanLayar();
    return 0;
}
