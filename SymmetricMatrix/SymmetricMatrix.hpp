#pragma once
#include <iostream>
using namespace std;

#define MAXN 10
#define MAXSIZE 100

#define OK 1
#define ERROR 0

typedef int Status;
typedef int ElemType;

typedef struct {
  ElemType e[MAXSIZE];
  int count;
} SqueezeMatrix;

Status IsSymmetric(ElemType A[][MAXN], int n);
Status CompressMatrix(ElemType A[][MAXN], int n, SqueezeMatrix &S);
void RestoreMatrix(const SqueezeMatrix &S, int n, ElemType A[][MAXN]);
void PrintMatrix(ElemType A[][MAXN], int n);
void PrintSqueezeMatrix(const SqueezeMatrix &S);
