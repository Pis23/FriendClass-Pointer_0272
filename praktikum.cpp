#include <iostream>
using namespace std;

class LayangLayang;

class BelahKetupat {
private:
    float d1, d2, sisi;

public:
    void input() {
        cout << "\nInput Belah Ketupat" << endl;
        cout << "Diagonal 1: "; 
        cin >> d1;
        cout << "Diagonal 2: "; 
        cin >> d2;
        cout << "Sisi: "; 
        cin >> sisi;
    }

    float luas() {
        return 0.5 * d1 * d2;
    }

    float keliling() {
        return 4 * sisi;
    }

    void output() {
        cout << "\nBelah Ketupat" << endl;
        cout << "Luas: " << luas() << endl;
        cout << "Keliling: " << keliling() << endl;
    }

    void tampilKelilingLayang(LayangLayang &l);
};

class LayangLayang {
private:
    float d1, d2, s1, s2;

public:
    void input() {
        cout << "Input Layang-Layang" << endl;
        cout << "Diagonal 1: "; cin >> d1;
        cout << "Diagonal 2: "; cin >> d2;
        cout << "Sisi 1: "; cin >> s1;
        cout << "Sisi 2: "; cin >> s2;
    }

    float luas() {
        return 0.5 * d1 * d2;
    }

    float keliling() {
        return 2 * (s1 + s2);
    }

    void output() {
        cout << "\nLayang-Layang" << endl;
        cout << "Luas: " << luas() << endl;
        cout << "Keliling: " << keliling() << endl;
    }

    friend void BelahKetupat::tampilKelilingLayang(LayangLayang &l);
};

void BelahKetupat::tampilKelilingLayang(LayangLayang &l) {
    cout << "\nKeliling Layang-Layang(friend): "
         << 2 * (l.s1 + l.s2) << endl;
}

int main() {
    LayangLayang l;
    BelahKetupat b;

    l.input();
    l.output();

    b.input();
    b.output();

    b.tampilKelilingLayang(l);

    return 0;
}