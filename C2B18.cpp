#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double tienGoc, laiSuat, tienNhan, tienLai;
    int SoLanGhepLai;
    // B2. Nhập dữ liệu
    cout << "Nhap so tien goc: ";
    cin >> tienGoc;
    cout << "Nhap lai suat hang nam (vi du 4.25): ";
    cin >> laiSuat;
    cout << "Nhap so lan tinh lai trong mot nam: ";
    cin >> SoLanGhepLai;
    // B3. Tính tiền sau một năm
    laiSuat = laiSuat / 100;
    tienNhan = tienGoc * pow(1 + laiSuat / SoLanGhepLai, SoLanGhepLai);
    tienLai = tienNhan - tienGoc;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Tien goc: $" << tienGoc << endl;
    cout << "Tien lai: $" << tienLai << endl;
    cout << "Tong tien trong tai khoan: $" << tienNhan;
    return 0;
}
