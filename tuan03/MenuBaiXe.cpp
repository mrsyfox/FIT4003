#include <iostream>
using namespace std;

int main() {
    int menu, loaiXe, h, donGia, tongTien;

    cout << "===== MENU BAI XE =====\n";
    cout << "1. Tinh phi\n";
    cout << "0. Thoat\n";
    cout << "Nhap lua chon: ";
    if (!(cin >> menu)) {
        cout << "Menu khong hop le!\n";
        return 0;
    }

    switch (menu) {
    case 1:
        cout << "Loai xe (1 = xe may, 2 = o to): ";
        if (!(cin >> loaiXe)) {
            cout << "Loai xe khong hop le!\n";
            return 0;
        }
        switch (loaiXe) {
        case 1:
            donGia = 5000;
            break;
        case 2:
            donGia = 15000;
            break;
        default:
            cout << "Loai xe khong hop le!\n";
            return 0;
        }

        cout << "Nhap so gio (1-24): ";
        // Tu choi chu cai va so le (vi du 2.5)
        if (!(cin >> h) || (cin.peek() != '\n' && cin.peek() != EOF)) {
            cout << "So gio phai la so nguyen!\n";
        } else {
            if (h >= 1 && h <= 24) {
                tongTien = h * donGia;
                if (h >= 8) {   // if long nhau: giam 10% tren tong tien
                    tongTien = tongTien - tongTien * 10 / 100;
                }
                cout << "Phi gui xe: " << tongTien << " dong\n";
            } else {
                cout << "So gio khong hop le (phai tu 1 den 24)!\n";
            }
        }
        break;

    case 0:
        cout << "Tam biet, hen gap lai!\n";
        break;

    default:
        cout << "Menu khong hop le!\n";
    }

    return 0;
}
