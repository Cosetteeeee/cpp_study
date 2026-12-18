#include "GraphDAG.hpp"
#include <queue>
#include <stack>

int visited[MVNum];

Status CreateUDG(ALGraph &G) {
  int i, j, k;
  VerTexType v1, v2;
  ArcNode *p1, *p2;

  if (!(cin >> G.vexnum >> G.arcnum)) {
    return ERROR;
  }
  if (G.vexnum <= 0 || G.vexnum > MVNum || G.arcnum < 0) {
    cout << "顶点数或边数不合法" << endl;
    return ERROR;
  }
  for (i = 0; i < G.vexnum; i++) {
    cin >> G.vertices[i].data;
    G.vertices[i].firstarc = NULL;
  }
  for (k = 0; k < G.arcnum; k++) {
    cin >> v1 >> v2;
    i = LocateVex(G, v1);
    j = LocateVex(G, v2);
    if (i == -1 || j == -1) {
      cout << "第 " << k + 1 << " 条边的顶点不存在" << endl;
      return ERROR;
    }
    p1 = new ArcNode;
    p1->adjvex = j;
    p1->cost = 1;
    p1->nextarc = G.vertices[i].firstarc;
    G.vertices[i].firstarc = p1;
    p2 = new ArcNode;
    p2->adjvex = i;
    p2->cost = 1;
    p2->nextarc = G.vertices[j].firstarc;
    G.vertices[j].firstarc = p2;
  }
  return OK;
}

Status CreateUDN(ALGraph &G) {
  int i, j, k;
  VerTexType v1, v2;
  EdgeData w;
  ArcNode *p1, *p2;

  if (!(cin >> G.vexnum >> G.arcnum)) {
    return ERROR;
  }
  if (G.vexnum <= 0 || G.vexnum > MVNum || G.arcnum < 0) {
    cout << "顶点数或边数不合法" << endl;
    return ERROR;
  }
  for (i = 0; i < G.vexnum; i++) {
    cin >> G.vertices[i].data;
    G.vertices[i].firstarc = NULL;
  }
  for (k = 0; k < G.arcnum; k++) {
    cin >> v1 >> v2 >> w;
    i = LocateVex(G, v1);
    j = LocateVex(G, v2);
    if (i == -1 || j == -1) {
      cout << "第 " << k + 1 << " 条边的顶点不存在" << endl;
      return ERROR;
    }
    p1 = new ArcNode;
    p1->adjvex = j;
    p1->cost = w;
    p1->nextarc = G.vertices[i].firstarc;
    G.vertices[i].firstarc = p1;
    p2 = new ArcNode;
    p2->adjvex = i;
    p2->cost = w;
    p2->nextarc = G.vertices[j].firstarc;
    G.vertices[j].firstarc = p2;
  }
  return OK;
}

Status CreateDG(ALGraph &G) {
  int i, j, k;
  VerTexType v1, v2;
  ArcNode *p;

  if (!(cin >> G.vexnum >> G.arcnum)) {
    return ERROR;
  }
  if (G.vexnum <= 0 || G.vexnum > MVNum || G.arcnum < 0) {
    cout << "顶点数或弧数不合法" << endl;
    return ERROR;
  }
  for (i = 0; i < G.vexnum; i++) {
    cin >> G.vertices[i].data;
    G.vertices[i].firstarc = NULL;
  }
  for (k = 0; k < G.arcnum; k++) {
    cin >> v1 >> v2;
    i = LocateVex(G, v1);
    j = LocateVex(G, v2);
    if (i == -1 || j == -1) {
      cout << "第 " << k + 1 << " 条弧的顶点不存在" << endl;
      return ERROR;
    }
    p = new ArcNode;
    p->adjvex = j;
    p->cost = 1;
    p->nextarc = G.vertices[i].firstarc;
    G.vertices[i].firstarc = p;
  }
  return OK;
}

Status CreateDN(ALGraph &G) {
  int i, j, k;
  VerTexType v1, v2;
  EdgeData w;
  ArcNode *p;

  if (!(cin >> G.vexnum >> G.arcnum)) {
    return ERROR;
  }
  if (G.vexnum <= 0 || G.vexnum > MVNum || G.arcnum < 0) {
    cout << "顶点数或弧数不合法" << endl;
    return ERROR;
  }
  for (i = 0; i < G.vexnum; i++) {
    cin >> G.vertices[i].data;
    G.vertices[i].firstarc = NULL;
  }
  for (k = 0; k < G.arcnum; k++) {
    cin >> v1 >> v2 >> w;
    i = LocateVex(G, v1);
    j = LocateVex(G, v2);
    if (i == -1 || j == -1) {
      cout << "第 " << k + 1 << " 条弧的顶点不存在" << endl;
      return ERROR;
    }
    p = new ArcNode;
    p->adjvex = j;
    p->cost = w;
    p->nextarc = G.vertices[i].firstarc;
    G.vertices[i].firstarc = p;
  }
  return OK;
}

int LocateVex(const ALGraph &G, VerTexType u) {
  int i;

  for (i = 0; i < G.vexnum; i++) {
    if (G.vertices[i].data == u) {
      return i;
    }
  }
  return -1;
}

Status CountDegree(const ALGraph &G) {
  int i, j, out, in, total;
  ArcNode *p;

  if (G.vexnum == 0) {
    return ERROR;
  }
  for (i = 0; i < G.vexnum; i++) {
    out = 0;
    for (p = G.vertices[i].firstarc; p != NULL; p = p->nextarc) {
      out++;
    }
    in = 0;
    for (j = 0; j < G.vexnum; j++) {
      for (p = G.vertices[j].firstarc; p != NULL; p = p->nextarc) {
        if (p->adjvex == i) {
          in++;
        }
      }
    }
    total = out + in;
    cout << G.vertices[i].data << " 出度 " << out << " 入度 " << in
         << " 总度数 " << total << endl;
  }
  return OK;
}

int FirstAdjVex(const ALGraph &G, int i) {
  if (i < 0 || i >= G.vexnum || G.vertices[i].firstarc == NULL) {
    return -1;
  }
  return G.vertices[i].firstarc->adjvex;
}

int NextAdjVex(const ALGraph &G, int i, int w) {
  ArcNode *p;

  if (i < 0 || i >= G.vexnum) {
    return -1;
  }
  for (p = G.vertices[i].firstarc; p != NULL; p = p->nextarc) {
    if (p->adjvex == w) {
      if (p->nextarc != NULL) {
        return p->nextarc->adjvex;
      }
      return -1;
    }
  }
  return -1;
}

Status GraphEmpty(const ALGraph &G) {
  if (G.vexnum == 0) {
    return OK;
  }
  return ERROR;
}

EdgeData GetWeight(const ALGraph &G, int i, int j) {
  ArcNode *p;

  if (i < 0 || i >= G.vexnum || j < 0 || j >= G.vexnum) {
    return INFINITY;
  }
  for (p = G.vertices[i].firstarc; p != NULL; p = p->nextarc) {
    if (p->adjvex == j) {
      return p->cost;
    }
  }
  return INFINITY;
}

VerTexType GetValue(const ALGraph &G, int i) {
  if (i < 0 || i >= G.vexnum) {
    return '\0';
  }
  return G.vertices[i].data;
}

void PrintAdjList(const ALGraph &G) {
  int i;
  ArcNode *p;

  for (i = 0; i < G.vexnum; i++) {
    cout << G.vertices[i].data << ":";
    for (p = G.vertices[i].firstarc; p != NULL; p = p->nextarc) {
      cout << " -> " << G.vertices[p->adjvex].data;
    }
    cout << endl;
  }
}

void DFS(ALGraph G, int i) {
  int w;

  visited[i] = 1;
  cout << G.vertices[i].data << " ";
  for (w = FirstAdjVex(G, i); w != -1; w = NextAdjVex(G, i, w)) {
    if (!visited[w]) {
      DFS(G, w);
    }
  }
}

void DFSTraverse(ALGraph G) {
  int i;

  for (i = 0; i < G.vexnum; i++) {
    visited[i] = 0;
  }
  for (i = 0; i < G.vexnum; i++) {
    if (!visited[i]) {
      DFS(G, i);
    }
  }
  cout << endl;
}

void BFSTraverse(ALGraph G) {
  int i, u, w;
  queue<int> Q;

  for (i = 0; i < G.vexnum; i++) {
    visited[i] = 0;
  }
  for (i = 0; i < G.vexnum; i++) {
    if (visited[i]) {
      continue;
    }
    visited[i] = 1;
    cout << G.vertices[i].data << " ";
    Q.push(i);
    while (!Q.empty()) {
      u = Q.front();
      Q.pop();
      for (w = FirstAdjVex(G, u); w != -1; w = NextAdjVex(G, u, w)) {
        if (!visited[w]) {
          visited[w] = 1;
          cout << G.vertices[w].data << " ";
          Q.push(w);
        }
      }
    }
  }
  cout << endl;
}

Status TopologicalSort(ALGraph G) {
  int count[MVNum];
  int i, j, k;
  ArcNode *p;
  stack<int> S;

  for (i = 0; i < G.vexnum; i++) {
    count[i] = 0;
  }
  for (i = 0; i < G.vexnum; i++) {
    for (p = G.vertices[i].firstarc; p != NULL; p = p->nextarc) {
      count[p->adjvex]++;
    }
  }
  for (i = 0; i < G.vexnum; i++) {
    if (count[i] == 0) {
      S.push(i);
    }
  }
  for (i = 0; i < G.vexnum; i++) {
    if (S.empty()) {
      if (i > 0) {
        cout << endl;
      }
      cout << "网络中有回路" << endl;
      cout << "未被输出的顶点：";
      for (k = 0; k < G.vexnum; k++) {
        if (count[k] > 0) {
          cout << G.vertices[k].data << " ";
        }
      }
      cout << endl;
      return ERROR;
    }
    j = S.top();
    S.pop();
    cout << G.vertices[j].data << " ";
    for (p = G.vertices[j].firstarc; p != NULL; p = p->nextarc) {
      k = p->adjvex;
      if (--count[k] == 0) {
        S.push(k);
      }
    }
  }
  cout << endl;
  return OK;
}

void DestroyGraph(ALGraph &G) {
  int i;
  ArcNode *p, *q;

  for (i = 0; i < G.vexnum; i++) {
    p = G.vertices[i].firstarc;
    while (p != NULL) {
      q = p->nextarc;
      delete p;
      p = q;
    }
    G.vertices[i].firstarc = NULL;
  }
  G.vexnum = 0;
  G.arcnum = 0;
}
