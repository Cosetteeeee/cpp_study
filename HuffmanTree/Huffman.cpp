#include "HuffmanTree.hpp"
#include <list>

void CrtHuffmanTree(HuffmanTree &T, int n, const ElemType fr[],
                    const char chs[]) {
  int i, j, p1, p2, min1, min2;
  T.n = n;

  for (i = 0; i < 2 * n - 1; i++) {
    T.F[i].weight = 0;
    T.F[i].ch = '\0';
    T.F[i].parent = -1;
    T.F[i].lchild = -1;
    T.F[i].rchild = -1;
  }
  for (i = 0; i < n; i++) {
    T.F[i].weight = fr[i];
    T.F[i].ch = chs[i];
  }

  for (i = n; i < 2 * n - 1; i++) {
    min1 = min2 = maxValue;
    p1 = p2 = -1;
    for (j = 0; j < i; j++) {
      if (T.F[j].parent == -1) {
        if (T.F[j].weight < min1) {
          p2 = p1;
          min2 = min1;
          p1 = j;
          min1 = T.F[j].weight;
        } else if (T.F[j].weight < min2) {
          p2 = j;
          min2 = T.F[j].weight;
        }
      }
    }
    T.F[i].lchild = p1;
    T.F[i].rchild = p2;
    T.F[i].weight = T.F[p1].weight + T.F[p2].weight;
    T.F[p1].parent = T.F[p2].parent = i;
  }
}

void CrtHuffmanCode(const HuffmanTree &T, char HC[][MAXLEAF]) {
  int i, c, f, start, k;
  char cd[MAXLEAF + 1];
  int n = T.n;

  if (n == 1) {
    HC[0][0] = '0';
    HC[0][1] = '\0';
    return;
  }
  for (i = 0; i < n; i++) {
    start = n;
    cd[start] = '\0';
    for (c = i, f = T.F[c].parent; f != -1; c = f, f = T.F[f].parent) {
      if (T.F[f].lchild == c) {
        cd[--start] = '0';
      } else {
        cd[--start] = '1';
      }
    }
    for (k = 0; cd[start + k] != '\0'; k++) {
      HC[i][k] = cd[start + k];
    }
    HC[i][k] = '\0';
  }
}

void PrintHuffmanCode(const HuffmanTree &T, const char chs[],
                      const char HC[][MAXLEAF]) {
  int i;
  for (i = 0; i < T.n; i++) {
    cout << chs[i] << ":" << HC[i] << "  ";
  }
  cout << endl;
}

int Encode(const char *text, const HuffmanTree &T, const char chs[], char *out) {
  list<int> S;
  int t, k, p, R, len = 0, e;

  if (T.n == 1) {
    for (t = 0; text[t] != '\0'; t++) {
      if (text[t] != chs[0] || len >= MAXBITS - 1) {
        return -1;
      }
      out[len] = '0';
      len++;
    }
    out[len] = '\0';
    return len;
  }

  for (t = 0; text[t] != '\0'; t++) {
    for (k = 0; k < T.n; k++) {
      if (chs[k] == text[t]) {
        break;
      }
    }
    if (k == T.n) {
      return -1;
    }
    p = k;
    R = T.F[p].parent;
    while (1) {
      if (T.F[R].lchild == p) {
        S.push_front(0);
      } else {
        S.push_front(1);
      }
      p = R;
      R = T.F[p].parent;
      if (R == -1) {
        break;
      }
    }
    if (len + (int)S.size() > MAXBITS - 1) {
      S.clear();
      return -1;
    }
    while (!S.empty()) {
      e = S.front();
      S.pop_front();
      if (e == 0) {
        out[len] = '0';
      } else {
        out[len] = '1';
      }
      len++;
    }
  }
  out[len] = '\0';
  return len;
}

int Decode(const char *bits, const HuffmanTree &T, char *out) {
  int root = 2 * T.n - 2;
  int p = root, cnt = 0, i = 0;

  if (T.n == 1) {
    for (i = 0; bits[i] != '\0'; i++) {
      if (bits[i] != '0' || cnt >= MAXTEXT - 1) {
        return -1;
      }
      out[cnt] = T.F[0].ch;
      cnt++;
    }
    out[cnt] = '\0';
    return cnt;
  }

  while (1) {
    if (bits[i] == '\0') {
      break;
    }
    if (bits[i] == '0') {
      p = T.F[p].lchild;
    } else if (bits[i] == '1') {
      p = T.F[p].rchild;
    } else {
      return -1;
    }
    if (p == -1) {
      return -1;
    }
    if (T.F[p].lchild == -1) {
      if (cnt >= MAXTEXT - 1) {
        return -1;
      }
      out[cnt] = T.F[p].ch;
      cnt++;
      p = root;
    }
    i++;
  }
  out[cnt] = '\0';
  if (p != root) {
    return -1;
  }
  return cnt;
}

void CountFrequency(const char *text, char *chs, ElemType *fr, int &n) {
  int i, t;
  n = 0;
  for (t = 0; text[t] != '\0'; t++) {
    if (text[t] == ' ') {
      continue;
    }
    for (i = 0; i < n; i++) {
      if (chs[i] == text[t]) {
        break;
      }
    }
    if (i == n) {
      chs[n] = text[t];
      fr[n] = 1;
      n++;
    } else {
      fr[i]++;
    }
  }
}
