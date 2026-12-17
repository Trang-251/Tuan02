#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double giaTriThuc, thueSuat, giaTriDanhGia;
    double giaTriChiuThue, thueHangNam, thueHangQuy;
    // B2. Nhập dữ liệu
    cout << "Nhap gia tri thuc cua bat dong san: ";
    cin >> giaTriThuc;
    cout << "Nhap thue suat tren moi 100 USD gia tri danh gia: ";
    cin >> thueSuat;
    // B3. Tính thuế cho công dân cao tuổi
    giaTriDanhGia = giaTriThuc * 0.60;
    giaTriChiuThue = giaTriDanhGia - 5000;
    thueHangNam = giaTriChiuThue / 100 * thueSuat;
    thueHangQuy = thueHangNam / 4;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Gia tri chiu thue: $" << giaTriChiuThue << endl;
    cout << "Thue bat dong san hang nam: $" << thueHangNam << endl;
    cout << "Thue bat dong san hang quy: $" << thueHangQuy;
    return 0;
}