#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    // B1. Khai báo biến
    double goc, sinGoc, cosGoc, tanGoc;
    // B2. Nhập dữ liệu (đơn vị radians)
    cout << "Nhap goc (radians): ";
    cin >> goc;
    // B3. Tinh sin, cos, tan
    sinGoc = sin(goc);
    cosGoc = cos(goc);
    tanGoc = tan(goc);
    // B4. In kết quả
    cout << fixed << setprecision(4);
    cout << "Sin cua goc: " << sinGoc << endl;
    cout << "Cos cua goc: " << cosGoc << endl;
    cout << "Tan cua goc: " << tanGoc;
    return 0;
}
