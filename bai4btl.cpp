/* viết chương tình tìm tất cả các số có ba chữ số 
mà tổng lập phương các chữ số bằng chính nó
đồng thời đếm xem có bao nhiêu số như vậy*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int dem = 0, n;
    cout << "nhap vao so co ba chu so: "; cin >> n;
    cout << "Cac so co 3 chu so thoa man đieu kien:" << endl;
    for (int i = 100; i <= 999; i++) {
        int a = i / 100;
        int b = (i / 10) % 10;
        int c = i % 10;
        if (a * a * a + b * b * b + c * c * c == i) {
            cout << i << " ";
            dem++;
        }
    }
    cout << "\nTong so luong tim duoc: " << dem << endl;
}
