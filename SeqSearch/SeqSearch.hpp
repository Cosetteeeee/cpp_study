#pragma once
#include <iostream>
using namespace std;

#define MAXSIZE 20
#define OK 1
#define ERROR 0

typedef int Status;
typedef int KeyType;

typedef struct {
  KeyType key;
} ElemType;

typedef struct {
  ElemType elem[MAXSIZE + 1];
  int length;
} SSTable;

void CreateSSTable(SSTable &ST, const int a[], int n);
void PrintSSTable(const SSTable &ST);
void BubbleSort(SSTable &ST);
int SearchSeq(SSTable ST, KeyType key);
int SearchBin(const SSTable &ST, KeyType key);
int SearchBinRecur(const SSTable &ST, KeyType key, int low, int high);