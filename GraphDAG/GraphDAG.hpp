#pragma once
#include <iostream>
using namespace std;

#define OK 1
#define ERROR 0
#define MVNum 100
#define INFINITY 32767

typedef int Status;
typedef char VerTexType;
typedef int EdgeData;

typedef struct ArcNode {
  int adjvex;
  struct ArcNode *nextarc;
  EdgeData cost;
} ArcNode;

typedef struct VNode {
  VerTexType data;
  ArcNode *firstarc;
} VNode, AdjList[MVNum];

typedef struct {
  AdjList vertices;
  int vexnum, arcnum;
} ALGraph;

Status CreateUDG(ALGraph &G);
Status CreateUDN(ALGraph &G);
Status CreateDG(ALGraph &G);
Status CreateDN(ALGraph &G);

int LocateVex(const ALGraph &G, VerTexType u);

Status CountDegree(const ALGraph &G);

int FirstAdjVex(const ALGraph &G, int i);
int NextAdjVex(const ALGraph &G, int i, int w);

Status GraphEmpty(const ALGraph &G);
EdgeData GetWeight(const ALGraph &G, int i, int j);
VerTexType GetValue(const ALGraph &G, int i);

void PrintAdjList(const ALGraph &G);
void DFS(ALGraph G, int i);
void DFSTraverse(ALGraph G);
void BFSTraverse(ALGraph G);
Status TopologicalSort(ALGraph G);
void DestroyGraph(ALGraph &G);
