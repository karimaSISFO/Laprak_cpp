#include <iostream>
using namespace std;

class LinkedList {
private:
    struct TNode {
        int data;
        TNode* next;
    };

    TNode* head;

public:
    LinkedList() {
        head = NULL;
    }

    bool isEmpty() {
        return head == NULL;
    }

    void insertDepan(int dataBaru) {
        TNode* baru = new TNode;
        baru->data = dataBaru;
        baru->next = head;
        head = baru;
        cout << "Data masuk di depan\n";
    }

    void insertBelakang(int dataBaru) {
        TNode* baru = new TNode;
        baru->data = dataBaru;
        baru->next = NULL;

        if (isEmpty()) {
            head = baru;
        } else {
            TNode* bantu = head;
            while (bantu->next != NULL) {
                bantu = bantu->next;
            }
            bantu->next = baru;
        }

        cout << "Data masuk di belakang\n";
    }

    void tampil() {
        if (isEmpty()) {
            cout << "List kosong\n";
            return;
        }

        cout << "Isi List: ";
        TNode* bantu = head;
        while (bantu != NULL) {
            cout << bantu->data << " ";
            bantu = bantu->next;
        }
        cout << endl;
    }

    void hapusDepan() {
        if (isEmpty()) {
            cout << "List kosong\n";
            return;
        }

        TNode* hapus = head;
        head = head->next;
        cout << hapus->data << " terhapus dari depan\n";
        delete hapus;
    }

    void hapusBelakang() {
        if (isEmpty()) {
            cout << "List kosong\n";
            return;
        }

        if (head->next == NULL) {
            cout << head->data << " terhapus dari belakang\n";
            delete head;
            head = NULL;
        } else {
            TNode* bantu = head;
            while (bantu->next->next != NULL) {
                bantu = bantu->next;
            }
            TNode* hapus = bantu->next;
            cout << hapus->data << " terhapus dari belakang\n";
            delete hapus;
            bantu->next = NULL;
        }
    }
};