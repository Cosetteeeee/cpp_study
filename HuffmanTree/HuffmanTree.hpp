#pragma once
#include <iostream>
using namespace std;

#define MAXLEAF 27
#define MAXNODE (2 * MAXLEAF - 1)
#define MAXTEXT 256
#define MAXBITS (MAXTEXT * MAXLEAF)
#define maxValue 1000000

typedef int ElemType;

typedef struct {
  ElemType weight;
  char ch;
  int parent, lchild, rchild;
} HTNode;

typedef struct {
  HTNode F[MAXNODE];
  int n;
} HuffmanTree;

void CrtHuffmanTree(HuffmanTree &T, int n, const ElemType fr[],
                    const char chs[]);
void CrtHuffmanCode(const HuffmanTree &T, char HC[][MAXLEAF]);
void PrintHuffmanCode(const HuffmanTree &T, const char chs[],
                      const char HC[][MAXLEAF]);
int Encode(const char *text, const HuffmanTree &T, const char chs[], char *out);
int Decode(const char *bits, const HuffmanTree &T, char *out);
void CountFrequency(const char *text, char *chs, ElemType *fr, int &n);
