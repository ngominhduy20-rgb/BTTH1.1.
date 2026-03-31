#include <iostream>
#include <cmath>

using namespace std;

struct PhanSo {
    int tu;
    int mau;
};

int timUCLN(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

void rutGon(PhanSo &ps) {
    int ucln = timUCLN(ps.tu, ps.mau);
    ps.tu /= ucln;
    ps.mau /= ucln;

    if (ps.mau < 0) {
        ps.tu = -ps.tu;
        ps.mau = -ps.mau;
    }
}

void nhapPhanSo(PhanSo &ps) {
    cout << "Nhap tu so: "; cin >> ps.tu;
    do {
        cout << "Nhap mau so (khac 0): "; cin >> ps.mau;
        if (ps.mau == 0) cout << "Mau so phai khac 0. Vui long nhap lai!\n";
    } while (ps.mau == 0);
}

void xuatPhanSo(PhanSo ps) {
    rutGon(ps);
    if (ps.mau == 1) cout << ps.tu;
    else cout << ps.tu << "/" << ps.mau;
}

PhanSo tinhTong(PhanSo p1, PhanSo p2) {
    PhanSo kq;
    kq.tu = p1.tu * p2.mau + p2.tu * p1.mau;
    kq.mau = p1.mau * p2.mau;
    return kq;
}

PhanSo tinhHieu(PhanSo p1, PhanSo p2) {
    PhanSo kq;
    kq.tu = p1.tu * p2.mau - p2.tu * p1.mau;
    kq.mau = p1.mau * p2.mau;
    return kq;
}

PhanSo tinhTich(PhanSo p1, PhanSo p2) {
    PhanSo kq;
    kq.tu = p1.tu * p2.tu;
    kq.mau = p1.mau * p2.mau;
    return kq;
}

PhanSo tinhThuong(PhanSo p1, PhanSo p2) {
    PhanSo kq;
    kq.tu = p1.tu * p2.mau;
    kq.mau = p1.mau * p2.tu;
    return kq;
}

int main() {
    PhanSo ps1, ps2;

    cout << "--- Nhap phan so thu nhat ---\n";
    nhapPhanSo(ps1);
    cout << "--- Nhap phan so thu hai ---\n";
    nhapPhanSo(ps2);

    cout << "\nKet qua cac phep tinh:\n";

    cout << "Tong: ";
    xuatPhanSo(tinhTong(ps1, ps2));

    cout << "\nHieu: ";
    xuatPhanSo(tinhHieu(ps1, ps2));

    cout << "\nTich: ";
    xuatPhanSo(tinhTich(ps1, ps2));

    if (ps2.tu == 0) {
        cout << "\nThuong: Khong the chia cho 0";
    } else {
        cout << "\nThuong: ";
        xuatPhanSo(tinhThuong(ps1, ps2));
    }

    cout << endl;
    return 0;
}
