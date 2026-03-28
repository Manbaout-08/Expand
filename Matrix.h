//#pragma once
//#ifndef MATRIX_H
//#define MATRIX_H
//
//#include <iostream>
//
//class Matrix {
//private:
//    int rows;
//    int cols;
//    double** data;
//
//public:
//    // 构造函数
//    Matrix(int r, int c);
//
//    // 拷贝构造函数
//    Matrix(const Matrix& other);
//
//    // 析构函数
//    ~Matrix();
//
//    // 赋值运算符
//    Matrix& operator=(const Matrix& other);
//
//    // 获取行数
//    int getRows() const { return rows; }
//
//    // 获取列数
//    int getCols() const { return cols; }
//
//    // 访问元素
//    double& operator()(int i, int j);
//    const double& operator()(int i, int j) const;
//
//    // 友元函数声明
//    friend Matrix operator+(const Matrix& m1, const Matrix& m2);
//
//    // 输出到文件
//    void writeToFile(const char* filename) const;
//};
//
//// 加法运算符声明
//Matrix operator+(const Matrix& m1, const Matrix& m2);
//
//#endif // MATRIX_H