#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    // B1. Khai báo hằng số và biến
    const double PI = 3.14159265;
    const double DIEN_TICH_MOI_MIENG = 14.125;
    int soNguoi, tongMieng, soPizza;
    double duongKinh, banKinh, dienTich, miengMoiPizza;
    // B2. Nhập dữ liệu
    cout << "Nhap so nguoi tham du bua tiec: ";
    cin >> soNguoi;
    cout << "Nhap duong kinh pizza (inches): ";
    cin >> duongKinh;
    // B3. Tính số pizza cần mua (mỗi người ăn 4 miếng)
    tongMieng = soNguoi * 4;
    banKinh = duongKinh / 2;
    dienTich = PI * banKinh * banKinh;
    miengMoiPizza = dienTich / DIEN_TICH_MOI_MIENG;
    soPizza = ceil(tongMieng / miengMoiPizza);
    // B4. In kết quả
    cout << "So pizza can mua la: " << soPizza;
    return 0;
}
