#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct ProductNode {
    int kodeProduk;
    string namaProduk;
    double harga;
    ProductNode* left;
    ProductNode* right;
    ProductNode(int kode, string nama, double h)
        : kodeProduk(kode), namaProduk(nama), harga(h),
          left(nullptr), right(nullptr) {}
};

class KatalogProduk {
private:
    ProductNode* root;
    // Menambahkan produk ke BST
    ProductNode* insertRec(ProductNode* node, int kode, string nama, double harga) {
        if (node == nullptr) {
            return new ProductNode(kode, nama, harga);
        }
        if (kode < node->kodeProduk) {
            node->left = insertRec(node->left, kode, nama, harga);
        } else if (kode > node->kodeProduk) {
            node->right = insertRec(node->right, kode, nama, harga);
        } else {
            cout << "Kode produk sudah digunakan!" << endl;
        }
        return node;
    }

    // Mencari produk berdasarkan kode
    ProductNode* searchRec(ProductNode* node, int kode) const {
        if (node == nullptr || node->kodeProduk == kode) {
            return node;
        }
        if (kode < node->kodeProduk) {
            return searchRec(node->left, kode);
        }
        return searchRec(node->right, kode);
    }

    // Mencari simpul dengan kode terkecil
    ProductNode* minValueNode(ProductNode* node) {
        ProductNode* current = node;
        while (current != nullptr && current->left != nullptr) {
            current = current->left;
        }
        return current;
    }

    // Menghapus produk berdasarkan kode
    ProductNode* removeRec(ProductNode* node, int kode) {
        if (node == nullptr) {
            return node;
        }
        if (kode < node->kodeProduk) {
            node->left = removeRec(node->left, kode);
        } else if (kode > node->kodeProduk) {
            node->right = removeRec(node->right, kode);
        } else {
            // Kasus 1: Tidak memiliki anak kiri
            if (node->left == nullptr) {
                ProductNode* temp = node->right;
                delete node;
                return temp;
            }

            // Kasus 2: Tidak memiliki anak kanan
            else if (node->right == nullptr) {
                ProductNode* temp = node->left;
                delete node;
                return temp;
            }

            // Kasus 3: Memiliki dua anak
            ProductNode* temp = minValueNode(node->right);
            node->kodeProduk = temp->kodeProduk;
            node->namaProduk = temp->namaProduk;
            node->harga = temp->harga;
            node->right = removeRec(node->right, temp->kodeProduk);
        }

        return node;
    }

    // Menampilkan produk secara terurut
    void inorderRec(ProductNode* node) const {
        if (node == nullptr) {
            return;
        }
        inorderRec(node->left);
        cout << left << setw(15) << node->kodeProduk
             << setw(25) << node->namaProduk
             << "Rp " << fixed << setprecision(2)
             << node->harga << endl;
        inorderRec(node->right);
    }

    // Menghapus seluruh data BST
    void destroyRec(ProductNode* node) {
        if (node == nullptr) {
            return;
        }
        destroyRec(node->left);
        destroyRec(node->right);
        delete node;
    }

public:
    KatalogProduk() : root(nullptr) {}
    ~KatalogProduk() {
        destroyRec(root);
    }
    void tambahProduk(int kode, string nama, double harga) {
        root = insertRec(root, kode, nama, harga);
    }
    void cariProduk(int kode) const {
        ProductNode* hasil = searchRec(root, kode);
        if (hasil != nullptr) {
            cout << "\nProduk ditemukan!" << endl;
            cout << "Kode Produk : " << hasil->kodeProduk << endl;
            cout << "Nama Produk : " << hasil->namaProduk << endl;
            cout << "Harga       : Rp " << fixed << setprecision(2) << hasil->harga << endl;
        } else {
            cout << "\nProduk tidak ditemukan!" << endl;
        }
    }
    void hapusProduk(int kode) {
        if (searchRec(root, kode) == nullptr) {
            cout << "\nProduk tidak ditemukan!" << endl;
            return;
        }
        root = removeRec(root, kode);
        cout << "\nProduk berhasil dihapus!" << endl;
    }
    void tampilkanProduk() const {
        if (root == nullptr) {
            cout << "\nKatalog masih kosong!" << endl;
            return;
        }
        cout << "\n========== DAFTAR PRODUK ==========" << endl;
        cout << left << setw(15) << "Kode"
             << setw(25) << "Nama Produk"
             << "Harga" << endl;

        cout << "-----------------------------------------------" << endl;
        inorderRec(root);
    }
};

int main() {
    KatalogProduk katalog;
    int pilihan;
    int kode;
    string nama;
    double harga;

    do {
        cout << "\n==================================" << endl;
        cout << "       KATALOG PRODUK BST         " << endl;
        cout << "==================================" << endl;
        cout << "1. Tambah Produk" << endl;
        cout << "2. Cari Produk" << endl;
        cout << "3. Hapus Produk" << endl;
        cout << "4. Tampilkan Semua Produk" << endl;
        cout << "5. Keluar" << endl;
        cout << "==================================" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "\nMasukkan Kode Produk : ";
                cin >> kode;
                cin.ignore();
                cout << "Masukkan Nama Produk : ";
                getline(cin, nama);
                cout << "Masukkan Harga       : ";
                cin >> harga;
                katalog.tambahProduk(kode, nama, harga);
                break;

            case 2:
                cout << "\nMasukkan kode produk yang dicari: ";
                cin >> kode;
                katalog.cariProduk(kode);
                break;

            case 3:
                cout << "\nMasukkan kode produk yang dihapus: ";
                cin >> kode;
                katalog.hapusProduk(kode);
                break;

            case 4:
                katalog.tampilkanProduk();
                break;

            case 5:
                cout << "\nTerima kasih telah menggunakan program!" << endl;
                break;

            default:
                cout << "\nPilihan tidak valid!" << endl;
        }

    } while (pilihan != 5);
    return 0;
}
