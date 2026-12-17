#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // B1. Khai bao bien
    double chiPhiThayThe, baoHiemToiThieu;
    // B2. Nhập dữ liệu
    cout << "Nhap chi phi thay the toa nha: ";
    cin >> chiPhiThayThe;
    // B3. Tính số tiền bảo hiểm tối thiểu
    baoHiemToiThieu = chiPhiThayThe * 0.80;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu nen mua la: $" << baoHiemToiThieu;
    return 0;
}
