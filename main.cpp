#include <iostream>
#include <iomanip>
#include "bt7.h"

using namespace std;

int main() {
    cDanhSachNV congTy;

    cout << " CHUONG TRINH QUAN LY NHAN VIEN \n";

    // Nhap danh sach
    congTy.Nhap();

    // Xuat danh sach
    congTy.Xuat();

    // Tim nhan vien luong cao nhat
    cout << "\n NHAN VIEN CO LUONG CAO NHAT \n";
    cNhanVienVP nvMax = congTy.TimLuongCaoNhat();
    nvMax.Xuat();

    // Tinh tong luong
    cout << "\n TONG QUY LUONG CUA CONG TY \n";
    cout << "Tong luong phai tra: " << fixed << setprecision(2) << congTy.TinhTongLuong() << "VND" << endl;

    return 0;
}
