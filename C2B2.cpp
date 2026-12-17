#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    int veA, veB, veC;
    double tienA, tienB, tienC, tongTien;
    // B2. Nhập dữ liệu
    cout << "Nhap so ve hang A: ";
    cin >> veA;
    cout << "Nhap so ve hang B: ";
    cin >> veB;
    cout << "Nhap so ve hang C: ";
    cin >> veC;
    // B3. Tinh tiền vé
    tienA = veA * 15;
    tienB = veB * 12;
    tienC = veC * 9;
    tongTien = tienA + tienB + tienC;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Tong tien ve ban duoc la: $" << tongTien;
    return 0;
}
