#pragma once
#include <iostream>
using namespace std;

#define MAXSTRLEN 255

typedef char SString[MAXSTRLEN + 1];

void StrAssign(SString S, const char *chars);
int BFIndex(const SString S, const SString T, int pos);
