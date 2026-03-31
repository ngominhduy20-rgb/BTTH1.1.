#include <iostream>
using namespace std;

bool laNamNhuan(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int timSoNgayTrongThang(int m, int y) {
    switch (m) {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return laNamNhuan(y) ? 29 : 28;
        default:
            return 31;
    }
}

int main() {
    int d, m, y;

    cout << "Nhap ngay, thang, nam: ";
    cin >> d >> m >> y;

    if (m < 1 || m > 12 || d < 1 || d > timSoNgayTrongThang(m, y)) {
        cout << "Ngay nhap vao khong hop le!" << endl;
        return 0;
    }

    int nextD = d, nextM = m, nextY = y;

    if (d < timSoNgayTrongThang(m, y)) {

        nextD++;
    } else {

        nextD = 1;
        if (m == 12) {

            nextM = 1;
            nextY++;
        } else {
            nextM++;
        }
    }


    cout << "Ngay tiep theo la: " << nextD << "/" << nextM << "/" << nextY << endl;

    return 0;
}
