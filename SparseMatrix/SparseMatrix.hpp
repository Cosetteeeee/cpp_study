#pragma once
#include <iostream>
using namespace std;

#define MAXSIZE 100

#define OK 1
#define ERROR 0

typedef int Status;
typedef int ElemType;

typedef struct {
  int i, j;
  ElemType e;
} Triple;

typedef struct {
  Triple data[MAXSIZE + 1];
  int mu, nu, tu;
} TSMatrix;

Status CreateMatrix(TSMatrix &M, int mu, int nu, const Triple items[], int n);
void PrintMatrix(const TSMatrix &M, const char *name);
Status TransposeMatrix(const TSMatrix &M, TSMatrix &T);
Status FastTransposeMatrix(const TSMatrix &M, TSMatrix &T);
