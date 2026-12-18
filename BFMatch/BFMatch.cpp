#include "BFMatch.hpp"

void StrAssign(SString S, const char *chars) {
  int i = 1;

  while (chars[i - 1] != '\0' && i <= MAXSTRLEN) {
    S[i] = chars[i - 1];
    i++;
  }
  S[0] = i - 1;
}

int BFIndex(const SString S, const SString T, int pos) {
  int i, j;

  if (pos < 1 || pos > S[0]) {
    return 0;
  }
  i = pos;
  j = 1;
  while (i <= S[0] && j <= T[0]) {
    if (S[i] == T[j]) {
      i++;
      j++;
    } else {
      i = i - j + 2;
      j = 1;
    }
  }
  if (j > T[0]) {
    return i - T[0];
  }
  return 0;
}
