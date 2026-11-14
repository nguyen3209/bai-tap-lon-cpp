/* viết chương trình nhập vào hai số nguyên là tử số và mẫu số của một phân số.
kiểm tra phân số hợp lệ, rồi in ra dạng số thực và cho biết phân số đó lớn hơn hay nhỏ hơn hay bằng 1 */

#include <bits/stdc++.h>
using namespace std;

int main () {
    // Numerator: tu so
    // Denominator: mau so
    // Fraction: phan so
    double Numerator, Denominator;
    cout << "nhap vao tu so: "; cin >> Numerator;
    cout << "nhap vao mau so: "; cin >> Denominator;
    if (Denominator == 0) {
        cout << "phan so khong hop le";
    }
    else {
        double Fraction = Numerator / Denominator;
        cout << "dang so thuc cua phan so la: " << Fraction << endl;
        if (Fraction > 0) {
            cout << "phan so lon hon 0";
            }
        else if (Fraction < 0) {
            cout << "phan so nho hon 0";
            }
        else {
            cout << "phan so bang 0";
        }
    }
}
