#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double banh, heSo, duong, bo, bot;
    // B2. Nhập dữ liệu
    cout << "Nhap so chiec banh muon lam: ";
    cin >> banh;
    // B3. Tính lượng nguyên liệu
    heSo = banh / 48;
    duong = 1.5 * heSo;
    bo = 1.0 * heSo;
    bot = 2.75 * heSo;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Luong duong can dung: " << duong << " coc" << endl;
    cout << "Luong bo can dung: " << bo << " coc" << endl;
    cout << "Luong bot can dung: " << bot << " coc";
    return 0;
}
