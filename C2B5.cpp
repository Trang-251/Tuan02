#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    int nam, nu, tong;
    double tiLeNam, tiLeNu;
    // B2. Nhập dữ liệu
    cout << "Nhap so luong nam: ";
    cin >> nam;
    cout << "Nhap so luong nu: ";
    cin >> nu;
    // B3. Tính tỉ lệ phần trăm
    tong = nam + nu;
    tiLeNam = (double)nam / tong * 100;
    tiLeNu = (double)nu / tong * 100;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Ti le nam: " << tiLeNam << "%" << endl;
    cout << "Ti le nu: " << tiLeNu << "%";
    return 0;
}