#include "SparseMatrix.hpp"

int main() {
  TSMatrix A, B, C;
  Triple items1[2] = {{1, 2, 3}, {2, 3, 4}};
  Triple items2[8] = {{1, 2, 12}, {1, 3, 9},  {3, 1, -3}, {3, 6, 14},
                      {4, 3, 24}, {5, 2, 18}, {6, 1, 15}, {6, 4, -7}};

  cout << "样例1：" << endl;
  CreateMatrix(A, 3, 4, items1, 2);
  TransposeMatrix(A, B);
  FastTransposeMatrix(A, C);
  PrintMatrix(A, "矩阵A");
  PrintMatrix(B, "方案二 Brute Force 转置得到的矩阵B");
  PrintMatrix(C, "方案三 快速转置得到的矩阵C");

  cout << endl;
  cout << "样例2：" << endl;
  CreateMatrix(A, 6, 7, items2, 8);
  TransposeMatrix(A, B);
  FastTransposeMatrix(A, C);
  PrintMatrix(A, "矩阵A");
  PrintMatrix(B, "方案二 Brute Force 转置得到的矩阵B");
  PrintMatrix(C, "方案三 快速转置得到的矩阵C");

  return 0;
}
