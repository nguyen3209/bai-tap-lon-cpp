/*Câu 1. Trình bày thuật toán 
(bao gồm: input - output - process - bộ dữ liệu test) 
để tính số ngày của tháng m trong năm y, có xét năm nhuận.*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    int thang, nam;
    cout << "nhap vao so nguyen thang: "; cin >> thang;
    cout << "nhap vao so nguyen nam: "; cin >> nam;
    if (1 <= thang <= 12 & nam > 0){
    switch (thang) {
        case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12:
            cout << " thang " << thang << " nam " << nam << " co 31 ngay";
            break;
        case 4 : case 6 : case 9 : case 11 :
            cout << " thang " << thang << " nam " << nam <<  " co 30 ngay";
            break;
        case 2:
            if (nam % 4 == 0 & nam % 100 != 0  ){
                cout << " thang " << thang << " nam " << nam <<  " co 29 ngay vi nam nhuan";
            }
            else if (nam % 400 == 0){
                cout << " thang " << thang << " nam " << nam <<  " co 29 ngay vi nam nhuan";
            }
            else {
                cout << " thang " << thang << " nam " << nam <<  " co 28 ngay";
            }
            break;
        default: cout << "khong hop le";
    }
}
else {
    cout << "khong hop le";
}
}
