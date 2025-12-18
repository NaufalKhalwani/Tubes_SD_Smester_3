#include <iostream>
#include <limits>
#include "tree.h"
using namespace std;

int main() {
    Node* root = nullptr;
    int pilihan;

    do {
        cout << "\n===== APLIKASI DATA MAHASISWA (BST) =====\n";
        cout << "1. Tambah Data Mahasiswa\n";
        cout << "2. Cari Data Mahasiswa\n";
        cout << "3. Hapus Data Mahasiswa\n";
        cout << "4. Tampilkan Preorder\n";
        cout << "5. Tampilkan Inorder\n";
        cout << "6. Tampilkan Postorder\n";
        cout << "7. Keluar\n";
        cout << "Pilih menu: ";

        cin >> pilihan;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (pilihan) {
        case 1: {
            Mahasiswa mhs;
            cout << "\nMasukkan NIM     : ";
            cin >> mhs.nim;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "NIM tidak valid.\n";
                break;
            }

            cin.ignore();
            cout << "Masukkan Nama    : ";
            getline(cin, mhs.nama);
            cout << "Masukkan Jurusan : ";
            getline(cin, mhs.jurusan);

            root = insertNode(root, mhs);
            cout << "Data mahasiswa berhasil ditambahkan!\n";
            break;
        }

        case 2: {
            long long nim;
            cout << "Masukkan NIM yang dicari: ";
            cin >> nim;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "NIM tidak valid.\n";
                break;
            }

            Node* result = searchNode(root, nim);
            if (result) {
                cout << "\nData ditemukan:\n";
                cout << "NIM     : " << result->data.nim << endl;
                cout << "Nama    : " << result->data.nama << endl;
                cout << "Jurusan : " << result->data.jurusan << endl;
            } else {
                cout << "Data tidak ditemukan!\n";
            }
            break;
        }

        case 3: {
            long long nim;
            cout << "Masukkan NIM yang akan dihapus: ";
            cin >> nim;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "NIM tidak valid.\n";
                break;
            }

            root = deleteNode(root, nim);
            cout << "Data dihapus (jika ada).\n";
            break;
        }

        case 4:
            cout << "\n=== PREORDER ===\n";
            preorder(root);
            break;

        case 5:
            cout << "\n=== INORDER ===\n";
            inorder(root);
            break;

        case 6:
            cout << "\n=== POSTORDER ===\n";
            postorder(root);
            break;

        case 7:
            cout << "Keluar program...\n";
            break;

        default:
            cout << "Menu tidak valid!\n";
        }

    } while (pilihan != 7);

    return 0;
}
