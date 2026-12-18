#include "SymmetricMatrix.hpp"

Status IsSymmetric(ElemType A[][MAXN], int n) {
  int i, j;

  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      if (A[i][j] != A[j][i]) {
        return ERROR;
      }
    }
  }
  return OK;
}

Status CompressMatrix(ElemType A[][MAXN], int n, SqueezeMatrix &S) {
  int i, j, k;

  if (IsSymmetric(A, n) != OK) {
    return ERROR;
  }
  S.count = n * (n + 1) / 2;
  for (i = 1; i <= n; i++) {
    for (j = 1; j <= i; j++) {
      k = i * (i - 1) / 2 + j - 1;
      S.e[k] = A[i - 1][j - 1];
    }
  }
  return OK;
}

void RestoreMatrix(const SqueezeMatrix &S, int n, ElemType A[][MAXN]) {
  int i, j, k;

  for (i = 1; i <= n; i++) {
    for (j = 1; j <= n; j++) {
      if (i >= j) {
        k = i * (i - 1) / 2 + j - 1;
      } else {
        k = j * (j - 1) / 2 + i - 1;
      }
      A[i - 1][j - 1] = S.e[k];
    }
  }
}

void PrintMatrix(ElemType A[][MAXN], int n) {
  int i, j;

  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      cout << A[i][j] << " ";
    }
    cout << endl;
  }
}

void PrintSqueezeMatrix(const SqueezeMatrix &S) {
  int k;

  cout << "压缩后的一维数组（共 " << S.count << " 个元素）：";
  for (k = 0; k < S.count; k++) {
    cout << S.e[k] << " ";
  }
  cout << endl;
}
