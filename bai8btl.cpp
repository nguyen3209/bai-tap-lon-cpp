/*Câu 8. Viết các hàm sau:   
1. Nhập một ma trận số nguyên kích thước m * n (2 <= m, n <= 10)  
2. Hiện ma trận kích thước m * n ra màn hình   
3. Tính tổng các phần tử của từng hàng và in ra kết quả từng hàng   
4. Tính tổng các phần tử của từng cột và in ra kết quả từng cột   
5. Hoán đổi hai hàng i và j của ma trận   
6. Đếm số phần tử là số nguyên tố có trong ma trận  
7. Xoá một hàng và một cột cho trước khỏi ma trận rồi in ma trận kết quả   
8. Sắp xếp các hàng của ma trận theo thứ tự tăng dần của tổng các phần tử trên hàng   
Viết chương trình chính áp dụng lần lượt các hàm trên.   */
#include <bits/stdc++.h>
using namespace std;

void nhapMaTran (int a[][10], int &hang, int &cot) {
    cout << "nhap vao so hang hang: "; cin >> hang;
    cout << "nhap vao so cot cot: "; cin >> cot;
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }
}

void inMaTran (int a[][10], int hang, int cot) {
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

void tongHang (int a[][10], int hang, int cot) {
    for (int i = 0; i < hang; i++) {
        int tong = 0;
        for (int j = 0; j < cot; j++) {
            tong += a[i][j];
        }
        cout << "Tong hang " << i << " la: " << tong << endl;
    }
}

void tongCot (int a[][10], int hang, int cot) {
    for (int j = 0; j < cot; j++) {
        int tong = 0;
        for (int i = 0; i < hang; i++) {
            tong += a[i][j];
        }
        cout << "Tong cot " << j << " la: " << tong << endl;
    }
}

void hoanDoiHang (int a[][10], int hang, int cot, int i, int j) {
    for (int k = 0; k < cot; k++) {
        int temp = a[i][k];
        a[i][k] = a[j][k];
        a[j][k] = temp;
    }
}

void demSoNguyenTo(int a[][10], int hang, int cot) {
    int dem = 0;
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            int n = a[i][j];
            if (n < 2) {
                continue; 
            } 
            else {
                int laNguyenTo = 1; 
                for (int k = 2; k <= sqrt(n); k++) {
                    if (n % k == 0) {
                        dem++;
                    }
                }
                
                if (laNguyenTo == 1) {
                    dem++;
                } else {
                    // Không làm gì vì không phải số nguyên tố
                }
            }
        }
    }
    cout << "So phan tu la so nguyen to trong ma tran la: " << dem << endl;
}

void xoaHangCot (int a[][10], int &hang, int &cot, int x, int y) {
    for (int i = x; i < hang - 1; i++) {
        for (int j = 0; j < cot; j++) {
            a[i][j] = a[i + 1][j];
        }
    }
    hang--;
    for (int j = y; j < cot - 1; j++) {
        for (int i = 0; i < hang; i++) {
            a[i][j] = a[i][j + 1];
        }
    }
    cot--;
}

void sapXepHang (int a[][10], int hang, int cot) {
    vector<pair<int, int>> tongHangVec;
    for (int i = 0; i < hang; i++) {
        int tong = 0;
        for (int j = 0; j < cot; j++) {
            tong += a[i][j];
        }
        tongHangVec.push_back({tong, i});
    }
    sort(tongHangVec.begin(), tongHangVec.end());
    int b[10][10];
    for (int i = 0; i < hang; i++) {
        int index = tongHangVec[i].second;
        for (int j = 0; j < cot; j++) {
            b[i][j] = a[index][j];
        }
    }
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            a[i][j] = b[i][j];
        }
    }
}

int main () {
    int a[10][10], hang, cot;
    nhapMaTran(a, hang, cot);
    inMaTran(a, hang, cot);
    tongHang(a, hang, cot);
    tongCot(a, hang, cot);
    hoanDoiHang(a, hang, cot, 0, 1);
    demSoNguyenTo(a, hang, cot);
    xoaHangCot(a, hang, cot, 0, 0);
    sapXepHang(a, hang, cot);
}