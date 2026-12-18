#include "BFMatch.hpp"

int main() {
  SString S, T1, T2;
  int pos, result;

  StrAssign(S, "ababcabcacbab");
  StrAssign(T1, "abcac");
  StrAssign(T2, "edadc");

  pos = 2;
  result = BFIndex(S, T1, pos);
  cout << "实例1 主串：" << "ababcabcacbab" << " 子串：" << "abcac"
       << " 起始位置：" << pos << " 结果：" << result << endl;

  pos = 1;
  result = BFIndex(S, T2, pos);
  cout << "实例2 主串：" << "ababcabcacbab" << " 子串：" << "edadc"
       << " 起始位置：" << pos << " 结果：" << result << endl;

  return 0;
}
