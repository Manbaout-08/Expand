//#include <iostream>  // 仅用于打印地址和值
//using namespace std;
//
//int main() {
//    // 1. 分配一个指针数组：int** 是"指针的指针"
//    int size = 3;
//    int** arr = new int* [size];  // arr 指向一个包含3个int指针的数组
//
//    // 2. 为每个指针分配一个 int 值
//    for (int i = 0; i < size; i++) {
//        arr[i] = new int;  // 分配一个int内存
//        *arr[i] = i + 10;  // 存入值（比如10, 11, 12）
//    }
//
//    // 3. 打印地址和值（理解层级关系）
//    cout << "arr 的地址: " << arr << endl;
//    for (int i = 0; i < size; i++) {
//        cout << "arr[" << i << "] 的地址: " << &arr[i]
//            << " → 指向的地址: " << arr[i]
//            << " → 存储的值: " << *arr[i] << endl;
//    }
//
//    // 4. 释放内存（必须反向操作）
//    for (int i = 0; i < size; i++) {
//        delete arr[i];  // 先释放每个int
//    }
//    delete[] arr;       // 再释放指针数组
//
//    return 0;
//}