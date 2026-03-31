#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
    string hoTen;
    float diemToan, diemVan, diemTB;
    cout << "--- NHAP THONG TIN HOC SINH ---" << endl;
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap diem Toan: ";
    cin >> diemToan;
    cout << "Nhap diem Van: ";
    cin >> diemVan;
    diemTB = (diemToan + diemVan) / 2;
    cout << "\n--- KET QUA HOC TAP ---" << endl;
    cout << "Hoc sinh: " << hoTen << endl;
    cout << "Diem Toan: " << diemToan << endl;
    cout << "Diem Van: " << diemVan << endl;
    cout << fixed << setprecision(2);
    cout << "Diem trung binh: " << diemTB << endl;
    return 0;
}
