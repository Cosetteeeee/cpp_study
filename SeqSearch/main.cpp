#include "SeqSearch.hpp"

int main() {
  int a[] = {49, 38, 65, 97, 76, 13, 27, 49, 55, 4, 20, 88};
  SSTable ST;

  CreateSSTable(ST, a, 12);
  cout << "无序表：";
  PrintSSTable(ST);

  cout << "查找 65：" << SearchSeq(ST, 65) << endl;
  cout << "查找 100：" << SearchSeq(ST, 100) << "（未找到，返回表长）" << endl;

  BubbleSort(ST);
  cout << "有序表：";
  PrintSSTable(ST);

  cout << "查找 27：非递归 " << SearchBin(ST, 27) << "，递归 " << SearchBinRecur(ST, 27, 0, ST.length - 1) << endl;
  cout << "查找 50：非递归 " << SearchBin(ST, 50) << "，递归 " << SearchBinRecur(ST, 50, 0, ST.length - 1) << endl;

  return 0;
}
