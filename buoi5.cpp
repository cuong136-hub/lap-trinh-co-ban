#include <iostream>
using namespace std;

const double THUE = 0.08;

// Khai bao nguyen mau
bool hopLe(int q, double p);
double tinhTamTinh(int q, double p);
double tinhVAT(double tamTinh);
void tinhKetQua(double tamTinh, double &vat, double &tong);

// Ham kiem tra du lieu
bool hopLe(int q, double p) {
    if (q < 1) {
        return false;
    }
    if (q > 100) {
        return false;
    }
    if (p < 0) {
        return false;
    }
    return true;
}

// Ham tinh tam tinh
double tinhTamTinh(int q, double p) {
    return q * p;
}

// Ham tinh VAT
double tinhVAT(double tamTinh) {
    return tamTinh * THUE;
}

// Ham tinh VAT va tong, ghi ket qua qua tham chieu
void tinhKetQua(double tamTinh, double &vat, double &tong) {
    vat = tinhVAT(tamTinh);
    tong = tamTinh + vat;
}

int main() {
    int q;
    double p, tamTinh;
    double vat = 0, tong = 0;

    // Nhap du lieu
    cout << "Nhap so luong q: ";
    cin >> q;
    cout << "Nhap don gia p: ";
    cin >> p;

    // Kiem tra du lieu truoc khi tinh
    if (hopLe(q, p)) {
        tamTinh = tinhTamTinh(q, p);
        cout << "Tam tinh = " << tamTinh << endl;

        cout << "Truoc khi goi tinhKetQua: VAT = " << vat << ", Tong = " << tong << endl;
        tinhKetQua(tamTinh, vat, tong);
        cout << "Sau khi goi tinhKetQua: VAT = " << vat << ", Tong = " << tong << endl;
    } else {
        cout << "Loi du lieu: q phai tu 1 den 100, p >= 0" << endl;
    }

    return 0;
}