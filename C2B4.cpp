#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
    // B1. Khai báo biến
    string thang1, thang2, thang3;
    double mua1, mua2, mua3, trungBinh;
    // B2. Nhập dữ liệu
    cout << "Nhap ten thang thu nhat: ";
    cin >> thang1;
    cout << "Nhap luong mua cua " << thang1 << " (inches): ";
    cin >> mua1;
    cout << "Nhap ten thang thu hai: ";
    cin >> thang2;
    cout << "Nhap luong mua cua " << thang2 << " (inches): ";
    cin >> mua2;
    cout << "Nhap ten thang thu ba: ";
    cin >> thang3;
    cout << "Nhap luong mua cua " << thang3 << " (inches): ";
    cin >> mua3;
    // B3. Tính lượng mưa trung bình
    trungBinh = (mua1 + mua2 + mua3) / 3;
    // B4. In kết quả
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua " << thang1 << ", " << thang2
         << " va " << thang3 << " la " << trungBinh << " inches.";
    return 0;
}