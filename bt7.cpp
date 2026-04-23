#include "bt7.h"
#include <iostream>
#include <iomanip>

using namespace std;

// TRIEN KHAI LOP cNhanVienVP
cNhanVienVP::cNhanVienVP() {
    maNV = "";
    hoTen = "";
    ngaySinh = "";
    luong = 0.0;
}

cNhanVienVP::cNhanVienVP(string ma, string ten, string ngay, double l) {
    maNV = ma;
    hoTen = ten;
    ngaySinh = ngay;
    luong = l;
}

string cNhanVienVP::GetMaNV() const { return maNV; }
string cNhanVienVP::GetHoTen() const { return hoTen; }
string cNhanVienVP::GetNgaySinh() const { return ngaySinh; }
double cNhanVienVP::GetLuong() const { return luong; }

void cNhanVienVP::SetMaNV(string ma) { maNV = ma; }
void cNhanVienVP::SetHoTen(string ten) { hoTen = ten; }
void cNhanVienVP::SetNgaySinh(string ngay) { ngaySinh = ngay; }
void cNhanVienVP::SetLuong(double l) { luong = l; }

void cNhanVienVP::Nhap() {
    cin.ignore();
    cout << "Nhap ma nhan vien: ";
    getline(cin, maNV);
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap ngay sinh (dd/mm/yyyy): ";
    getline(cin, ngaySinh);
    cout << "Nhap muc luong: ";
    cin >> luong;
}

void cNhanVienVP::Xuat() const {
    cout << "Ma: " << setw(10) << left << maNV
         << " | Ten: " << setw(20) << left << hoTen
         << " | Ngay sinh: " << setw(12) << left << ngaySinh
         << " | Luong: " << fixed << setprecision(2) << luong << endl;
}

// TRIEN KHAI LOP cDanhSachNV
cDanhSachNV::cDanhSachNV() {
    n = 0;
    ds = NULL;
}

cDanhSachNV::~cDanhSachNV() {
    if (ds != NULL) {
        delete[] ds;
    }
}

void cDanhSachNV::Nhap() {
    do {
        cout << "Nhap so luong nhan vien van phong: ";
        cin >> n;
        if (n <= 0) cout << "So luong phai lon hon 0. Vui long nhap lai!\n";
    } while (n <= 0);

    if (ds != NULL) delete[] ds;
    ds = new cNhanVienVP[n];

    for (int i = 0; i < n; i++) {
        cout << "\n Nhap thong tin nhan vien thu " << i + 1 << " \n";
        ds[i].Nhap();
    }
}

void cDanhSachNV::Xuat() const {
    cout << "\ DANH SACH NHAN VIEN VAN PHONG \n";
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }
}

cNhanVienVP cDanhSachNV::TimLuongCaoNhat() const {
    if (n == 0) return cNhanVienVP();

    int indexMax = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].GetLuong() > ds[indexMax].GetLuong()) {
            indexMax = i;
        }
    }
    return ds[indexMax];
}

double cDanhSachNV::TinhTongLuong() const {
    double tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].GetLuong();
    }
    return tong;
}
