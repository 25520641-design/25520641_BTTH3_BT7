#ifndef BT7_H
#define BT7_H

#include <string>

using namespace std;

// Lop bieu dien mot Nhan vien van phong
class cNhanVienVP {
private:
    string maNV;
    string hoTen;
    string ngaySinh;
    double luong;

public:
    // Constructors
    cNhanVienVP();
    cNhanVienVP(string ma, string ten, string ngay, double l);

    // Getters
    string GetMaNV() const;
    string GetHoTen() const;
    string GetNgaySinh() const;
    double GetLuong() const;

    // Setters
    void SetMaNV(string ma);
    void SetHoTen(string ten);
    void SetNgaySinh(string ngay);
    void SetLuong(double l);

    // Thao tac nhap xuat
    void Nhap();
    void Xuat() const;
};

// Lop bieu dien Danh sach nhan vien
class cDanhSachNV {
private:
    int n;
    cNhanVienVP* ds;

public:
    cDanhSachNV();
    ~cDanhSachNV();

    void Nhap();
    void Xuat() const;

    cNhanVienVP TimLuongCaoNhat() const;
    double TinhTongLuong() const;
};

#endif
