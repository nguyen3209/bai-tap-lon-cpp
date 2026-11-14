/*Câu 5. Viết hàm chèn một ký tự c vào giữa mọi cặp ký tự liền kề của xâu s. 
Sau đó, viết chương trình nhập một chuỗi và một ký tự, gọi hàm trên và in ra chuỗi kết quả.*/
#include <bits/stdc++.h>
using namespace std;

int main (){
    string s;
    cout << "nhap vao chuoi: "; getline(cin, s);
    char c;
    cout << "nhap vao ky tu: "; cin >> c;
    for (int i = 0; i < s.size(); i += 2) {
        if (s[i] == ' ') {
            cout << s[i];
            continue;
        }
        else {
        s.insert(i, 1, c);
        }
    }
    cout << "chuoi ket qua: " << s;
}