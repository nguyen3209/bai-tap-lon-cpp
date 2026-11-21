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

//1. Nhập một ma trận số nguyên kích thước m * n (2 <= m, n <= 10)  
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

//2. Hiện ma trận kích thước m * n ra màn hình  
void inMaTran (int a[][10], int hang, int cot) {
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

//3. Tính tổng các phần tử của từng hàng và in ra kết quả từng hàng    
void tongHang (int a[][10], int hang, int cot) {
    for (int i = 0; i < hang; i++) {
        int tong = 0;
        for (int j = 0; j < cot; j++) {
            tong += a[i][j];
        }
        cout << "Tong hang " << i << " la: " << tong << endl;
    }
}

//4. Tính tổng các phần tử của từng cột và in ra kết quả từng cột   
void tongCot (int a[][10], int hang, int cot) {
    for (int j = 0; j < cot; j++) {
        int tong = 0;
        for (int i = 0; i < hang; i++) {
            tong += a[i][j];
        }
        cout << "Tong cot " << j << " la: " << tong << endl;
    }
}

//5. Hoán đổi hai hàng i và j của ma trận    
void hoanDoiHang (int a[][10], int hang, int cot) {
    int i, j;
    cout << "Nhap vao hai hang can hoan doi: "; cin >> i >> j;
    cout << "Hoan doi hang " << i << " va hang " << j << endl;
    for (int k = 0; k < cot; k++) {
        int temp = a[i][k];
        a[i][k] = a[j][k];
        a[j][k] = temp;
    }
}

//6. Đếm số phần tử là số nguyên tố có trong ma trận  
void demSoNguyenTo(int a[][10], int hang, int cot) {
    int dem = 0;
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            int n = a[i][j];
            if (n < 2) {
                continue;
            }
            else {
                for (int k = 2; k <= sqrt(n); k++) {
                    if (n % k == 0) {
                        dem++;
                    }
                }
            }
        }
    }
    cout << "So phan tu la so nguyen to trong ma tran la: " << dem << endl;
}
//7. Xoá một hàng và một cột cho trước khỏi ma trận rồi in ma trận kết quả   
void xoaVaInMaTran(int a[][10], int &soHang, int &soCot) {
    int hangCanXoa, cotCanXoa;
    cout << "Nhap chi so hang can xoa (0 den " << soHang - 1 << "): "; cin >> hangCanXoa;
    cout << "Nhap chi so cot can xoa (0 den " << soCot - 1 << "): ";  cin >> cotCanXoa;
    for (int i = hangCanXoa; i < soHang - 1; i++) {
        for (int j = 0; j < soCot; j++) {
            a[i][j] = a[i + 1][j];
        }
    }
    soHang--;
    for (int i = 0; i < soHang; i++) {
        for (int j = cotCanXoa; j < soCot - 1; j++) {
            a[i][j] = a[i][j + 1];
        }
    }
    soCot--;
    cout << "\nMa tran sau khi xoa hang " << hangCanXoa << " va cot " << cotCanXoa << ":\n";
    for (int i = 0; i < soHang; i++) {
        for (int j = 0; j < soCot; j++) {
            cout << a[i][j] << "\t";
        }
        cout << "\n";
    }
}

//8. Sắp xếp các hàng của ma trận theo thứ tự tăng dần của tổng các phần tử trên hàng 
void sapXepHang(int a[][10], int hang, int cot) {
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot - 1; j++) {
            for (int k = j + 1; k < cot; k++) {
                if (a[i][j] > a[i][k]) {
                    int temp = a[i][j];
                    a[i][j] = a[i][k];
                    a[i][k] = temp;
                }
            }
        }
    }
}

int main () {
    int a[10][10], hang, cot;
    nhapMaTran(a, hang, cot);
    inMaTran(a, hang, cot);
    tongHang(a, hang, cot);
    tongCot(a, hang, cot);
    hoanDoiHang(a, hang, cot);
    demSoNguyenTo(a, hang, cot);
    xoaVaInMaTran(a, hang, cot);
    sapXepHang(a, hang, cot);
}