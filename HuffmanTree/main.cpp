#include "HuffmanTree.hpp"

int main() {
  HuffmanTree T;
  char chs[MAXLEAF];
  ElemType fr[MAXLEAF];
  char HC[MAXLEAF][MAXLEAF];
  char text[MAXTEXT];
  char coded[MAXBITS];
  char plain[MAXTEXT];
  int n, len, cnt, k;

  cout << "版本二：给定一段文本，自行统计得到字符和词频" << endl;
  cout << "请输入文本：" << endl;
  cin.getline(text, MAXTEXT);

  CountFrequency(text, chs, fr, n);
  if (n == 0) {
    cout << "输入为空" << endl;
    return 1;
  }
  cout << "统计结果：";
  for (k = 0; k < n; k++) {
    cout << chs[k] << ":" << fr[k] << "  ";
  }
  cout << endl;

  CrtHuffmanTree(T, n, fr, chs);
  CrtHuffmanCode(T, HC);
  cout << "编码表：";
  PrintHuffmanCode(T, chs, HC);

  cout << "请输入待编码的字符串：" << endl;
  cin.getline(text, MAXTEXT);
  len = Encode(text, T, chs, coded);
  if (len < 0) {
    cout << "编码失败" << endl;
    return 1;
  }
  cout << text << " -> " << coded << endl;

  cout << "请输入 01 编码串：" << endl;
  cin.getline(coded, MAXBITS);
  cnt = Decode(coded, T, plain);
  if (cnt < 0) {
    cout << "解码失败" << endl;
    return 1;
  }
  cout << coded << " -> " << plain << endl;

  return 0;
}
