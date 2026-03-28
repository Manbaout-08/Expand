//#include "Matrix.h"
//#include <fstream>
//#include <stdexcept>
//
//// 构造函数
//Matrix::Matrix(int r, int c) : rows(r), cols(c) {
//    data = new double* [rows];
//    for (int i = 0; i < rows; i++) {
//        data[i] = new double[cols];
//        for (int j = 0; j < cols; j++) {
//            data[i][j] = 0.0;
//        }
//    }
//}
//
//// 拷贝构造函数
//Matrix::Matrix(const Matrix& other) : rows(other.rows), cols(other.cols) {
//    data = new double* [rows];
//    for (int i = 0; i < rows; i++) {
//        data[i] = new double[cols];
//        for (int j = 0; j < cols; j++) {
//            data[i][j] = other.data[i][j];
//        }
//    }
//}
//
//// 析构函数
//Matrix::~Matrix() {
//    for (int i = 0; i < rows; i++) {
//        delete[] data[i];
//    }
//    delete[] data;
//}
//
//// 赋值运算符
//Matrix& Matrix::operator=(const Matrix& other) {
//    if (this != &other) {
//        // 释放原有内存
//        for (int i = 0; i < rows; i++) {
//            delete[] data[i];
//        }
//        delete[] data;
//
//        // 分配新内存并复制数据
//        rows = other.rows;
//        cols = other.cols;
//        data = new double* [rows];
//        for (int i = 0; i < rows; i++) {
//            data[i] = new double[cols];
//            for (int j = 0; j < cols; j++) {
//                data[i][j] = other.data[i][j];
//            }
//        }
//    }
//    return *this;
//}
//
//// 访问元素
//double& Matrix::operator()(int i, int j) {
//    if (i < 0 || i >= rows || j < 0 || j >= cols) {
//        throw std::out_of_range("Matrix indices out of range");
//    }
//    return data[i][j];
//}
//
//const double& Matrix::operator()(int i, int j) const {
//    if (i < 0 || i >= rows || j < 0 || j >= cols) {
//        throw std::out_of_range("Matrix indices out of range");
//    }
//    return data[i][j];
//}
//
//// 输出到文件
//void Matrix::writeToFile(const char* filename) const {
//    std::ofstream outFile(filename);
//    if (!outFile) {
//        throw std::runtime_error("Cannot open output file");
//    }
//
//    for (int i = 0; i < rows; i++) {
//        for (int j = 0; j < cols; j++) {
//            outFile << data[i][j] << " ";
//        }
//        outFile << std::endl;
//    }
//
//    outFile.close();
//}
//
//// 加法运算符实现
//Matrix operator+(const Matrix& m1, const Matrix& m2) {
//    if (m1.rows != m2.rows || m1.cols != m2.cols) {
//        throw std::invalid_argument("Matrix dimensions must match for addition");
//    }
//
//    Matrix result(m1.rows, m1.cols);
//    for (int i = 0; i < m1.rows; i++) {
//        for (int j = 0; j < m1.cols; j++) {
//            result(i, j) = m1(i, j) + m2(i, j);
//        }
//    }
//    return result;
//}