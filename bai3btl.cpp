/* viet chuong trinh nhap vao mot so nguyen duong n.
In ra tat ca cac so co the tao ra bang cach xoa dung mot chu so cua n */

#include <bits/stdc++.h>
using namespace std;

int main(){
    string n;
    cout << "nhap vao mot so nguyen duong: "; cin >> n;
    cout << "Cac so tao ra sau khi xoa dung mot chu so:\n";
    for (int i = 0; i < n.size(); i++) {
        string temp = n; 
        temp.erase(i, 1);   
        cout << temp << endl;
    }
}
