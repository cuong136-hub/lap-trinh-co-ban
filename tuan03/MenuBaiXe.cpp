#include <iostream>
using namespace std;
int main() {
    int menu, xe, h;
    int donGia;
    double tongTien;
    cout << "===== MENU =====" << endl;
    cout << "1. Tinh phi" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap menu: ";
    cin >> menu;
    switch (menu) {
        case 1:
            cout << "Nhap loai xe (1: Xe may, 2: O to): ";
            cin >> xe;
            if (xe == 1) {
                donGia = 5000;
            }
            else if (xe == 2) {
                donGia = 15000;
            }
            else {
                cout << "Loai xe khong hop le!" << endl;
                return 0;
            }
            cout << "Nhap so gio (1 - 24): ";
            cin >> h;
            if (h >= 1 && h <= 24) {
                tongTien = h * donGia;
 
                if (h >= 8) {
                    tongTien = tongTien * 0.9;
                }
                cout << "Tong tien phai tra: " << tongTien << " dong" << endl;
            }
            else {
                cout << "So gio khong hop le!" << endl;
            }
            break;
        case 0:
            cout << "Cam on ban da su dung chuong trinh!" << endl;
            break;
        default:
            cout << "Menu khong hop le!" << endl;
    }
    return 0;
}