#include "SymmetricMatrix.hpp"

int main() {
  ElemType A1[MAXN][MAXN] = {{1, 2}, {2, 3}};
  ElemType A2[MAXN][MAXN] = {
      {1, 4, 6, 5}, {4, 3, 7, 9}, {6, 7, 0, 2}, {5, 9, 2, 8}};
  ElemType A3[MAXN][MAXN] = {{1, 2, 3}, {2, 4, 5}, {6, 5, 7}};
  ElemType R[MAXN][MAXN];
  SqueezeMatrix S;

  cout << "样例1：" << endl;
  cout << "原矩阵：" << endl;
  PrintMatrix(A1, 2);
  if (IsSymmetric(A1, 2) == OK) {
    cout << "是对称矩阵" << endl;
    CompressMatrix(A1, 2, S);
    PrintSqueezeMatrix(S);
    RestoreMatrix(S, 2, R);
    cout << "还原后的矩阵：" << endl;
    PrintMatrix(R, 2);
  } else {
    cout << "不是对称矩阵" << endl;
  }

  cout << endl;
  cout << "样例2：" << endl;
  cout << "原矩阵：" << endl;
  PrintMatrix(A2, 4);
  if (IsSymmetric(A2, 4) == OK) {
    cout << "是对称矩阵" << endl;
    CompressMatrix(A2, 4, S);
    PrintSqueezeMatrix(S);
    RestoreMatrix(S, 4, R);
    cout << "还原后的矩阵：" << endl;
    PrintMatrix(R, 4);
  } else {
    cout << "不是对称矩阵" << endl;
  }

  cout << endl;
  cout << "附加样例（用于验证检查功能）：" << endl;
  cout << "原矩阵：" << endl;
  PrintMatrix(A3, 3);
  if (IsSymmetric(A3, 3) == OK) {
    cout << "是对称矩阵" << endl;
    CompressMatrix(A3, 3, S);
    PrintSqueezeMatrix(S);
    RestoreMatrix(S, 3, R);
    cout << "还原后的矩阵：" << endl;
    PrintMatrix(R, 3);
  } else {
    cout << "不是对称矩阵" << endl;
  }

  return 0;
}
