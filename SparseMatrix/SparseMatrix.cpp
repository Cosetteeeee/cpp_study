#include "SparseMatrix.hpp"

Status CreateMatrix(TSMatrix &M, int mu, int nu, const Triple items[], int n) {
  int k;

  if (mu <= 0 || nu <= 0 || n < 0 || n > MAXSIZE) {
    return ERROR;
  }
  M.mu = mu;
  M.nu = nu;
  M.tu = n;
  for (k = 1; k <= n; k++) {
    M.data[k] = items[k - 1];
  }
  return OK;
}

void PrintMatrix(const TSMatrix &M, const char *name) {
  int k;

  cout << name << "（行 列 非零元个数）：" << endl;
  cout << M.mu << " " << M.nu << " " << M.tu << endl;
  for (k = 1; k <= M.tu; k++) {
    cout << M.data[k].i << " " << M.data[k].j << " " << M.data[k].e << endl;
  }
}

Status TransposeMatrix(const TSMatrix &M, TSMatrix &T) {
  int col, p, q;

  T.mu = M.nu;
  T.nu = M.mu;
  T.tu = M.tu;
  if (T.tu == 0) {
    return OK;
  }
  q = 1;
  for (col = 1; col <= M.nu; col++) {
    for (p = 1; p <= M.tu; p++) {
      if (M.data[p].j == col) {
        T.data[q].i = M.data[p].j;
        T.data[q].j = M.data[p].i;
        T.data[q].e = M.data[p].e;
        q++;
      }
    }
  }
  return OK;
}

Status FastTransposeMatrix(const TSMatrix &M, TSMatrix &T) {
  int col, p, q, t;
  int num[MAXSIZE + 1], cpot[MAXSIZE + 1];

  T.mu = M.nu;
  T.nu = M.mu;
  T.tu = M.tu;
  if (T.tu == 0) {
    return OK;
  }
  for (col = 1; col <= M.nu; col++) {
    num[col] = 0;
  }
  for (t = 1; t <= M.tu; t++) {
    num[M.data[t].j]++;
  }
  cpot[1] = 1;
  for (col = 2; col <= M.nu; col++) {
    cpot[col] = cpot[col - 1] + num[col - 1];
  }
  for (p = 1; p <= M.tu; p++) {
    col = M.data[p].j;
    q = cpot[col];
    T.data[q].i = M.data[p].j;
    T.data[q].j = M.data[p].i;
    T.data[q].e = M.data[p].e;
    cpot[col]++;
  }
  return OK;
}
