#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
    // B1. Khai báo biến
    string tenPhim;
    int veNguoiLon, veTreEm;
    double doanhThu, RapChieuPhim, nhaPhanPhoi;
    // B2. Nhập dữ liệus
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em: ";
    cin >> veTreEm;
    // B3. Tính doanh thu và phân chia
    doanhThu = veNguoiLon * 10 + veTreEm * 6;
    RapChieuPhim = doanhThu * 0.20;
    nhaPhanPhoi = doanhThu * 0.80;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Ten phim: " << tenPhim << endl;
    cout << "Doanh thu ban ve: $" << doanhThu << endl;
    cout << "Rap chieu phim nhan: $" << RapChieuPhim << endl;
    cout << "Nha phan phoi nhan: $" << nhaPhanPhoi;
    return 0;
}
