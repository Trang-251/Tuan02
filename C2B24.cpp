#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double chieuDaiHang, khoangTrong, khoangCach, soDayLeo;
    // B2. Nhập dữ liệu
    cout << "Nhap chieu dai hang nho (feet): ";
    cin >> chieuDaiHang;
    cout << "Nhap khoang trong o moi dau hang (feet): ";
    cin >> khoangTrong;
    cout << "Nhap khoang cach giua cac day leo (feet): ";
    cin >> khoangCach;
    // B3. Tính số dây leo
    soDayLeo = (chieuDaiHang - 2 * khoangTrong) / khoangCach;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "So day leo co the trong la: " << soDayLeo;
    return 0;
}
