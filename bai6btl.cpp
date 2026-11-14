/*Câu 6. Viết hàm tách một chuỗi thời gian dạng hh:mm:ss 
thành ba số nguyên và đổi ra tổng số giây. 
Viết chương trình nhập một chuỗi thời gian, gọi hàm trên và in ra tổng số giây.*/
#include <bits/stdc++.h>
using namespace std;

int main (){
    string s;
    cout << "nhap vao chuoi thoi gian: "; getline(cin, s);
    stringstream temp (s);
    int gio, phut, giay;
    temp >> gio >> phut >> giay;
    giay = gio * 3600 + phut * 60 + giay;
    cout << "tong so giay: " << giay;
}