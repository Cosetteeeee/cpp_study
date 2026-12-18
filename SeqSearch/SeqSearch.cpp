#include "SeqSearch.hpp"

void CreateSSTable(SSTable &ST, const int a[], int n) {
  ST.length = n;
  for (int i = 0; i < n; i++) {
    ST.elem[i].key = a[i];
  }
}

void PrintSSTable(const SSTable &ST) {
  for (int i = 0; i < ST.length; i++) {
    cout << ST.elem[i].key;
    if (i < ST.length - 1) {
      cout << " ";
    }
  }
  cout << endl;
}

void BubbleSort(SSTable &ST) {
  for (int i = 0; i < ST.length - 1; i++) {
    bool flag = false;
    for (int j = ST.length - 1; j > i; j--) {
      if (ST.elem[j - 1].key > ST.elem[j].key) {
        ElemType t = ST.elem[j - 1];
        ST.elem[j - 1] = ST.elem[j];
        ST.elem[j] = t;
        flag = true;
      }
    }
    if (!flag) {
      break;
    }
  }
}

int SearchSeq(SSTable ST, KeyType key) {
  ST.elem[ST.length].key = key;
  int i = 0;
  for (; ST.elem[i].key != key; i++)
    ;
  return i;
}

int SearchBin(const SSTable &ST, KeyType key) {
  int low = 0;
  int high = ST.length - 1;
  while (low <= high) {
    int mid = (low + high) / 2;
    if (ST.elem[mid].key == key) {
      return mid;
    }
    if (ST.elem[mid].key > key) {
      high = mid - 1;
    } else {
      low = mid + 1;
    }
  }
  return -1;
}

int SearchBinRecur(const SSTable &ST, KeyType key, int low, int high) {
  if (low > high) {
    return -1;
  }
  int mid = (low + high) / 2;
  if (ST.elem[mid].key == key) {
    return mid;
  }
  if (ST.elem[mid].key > key) {
    return SearchBinRecur(ST, key, low, mid - 1);
  }
  return SearchBinRecur(ST, key, mid + 1, high);
}