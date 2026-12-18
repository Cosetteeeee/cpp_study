#include "GraphDAG.hpp"
#include <fstream>

int main() {
  ALGraph G;
  ifstream fin("graph.txt");

  if (!fin) {
    cout << "无法打开数据文件 graph.txt" << endl;
    return 1;
  }
  cin.rdbuf(fin.rdbuf());

  cout << "从文件 graph.txt 读取一组数据：" << endl;
  if (CreateDG(G) != OK) {
    cout << "建图失败" << endl;
    return 1;
  }
  cout << "1. 邻接表：" << endl;
  PrintAdjList(G);
  cout << "2. 各顶点的出度、入度、总度数：" << endl;
  CountDegree(G);
  cout << "3. DFS 遍历序列：" << endl;
  DFSTraverse(G);
  cout << "4. BFS 遍历序列：" << endl;
  BFSTraverse(G);
  cout << "5. 拓扑排序序列（有环则报告有向环）：" << endl;
  TopologicalSort(G);
  DestroyGraph(G);
  return 0;
}
