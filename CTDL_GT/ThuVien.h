#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
#include <fstream>
using namespace std;

const int M = 10;

struct AM {

    int n;
    int adj[M][M];
};

void init(AM&);

void inputUndirected(AM&);

void output(AM);

int tongKe(AM);

int tichKe(AM);

int demKe(AM);

int bacDinh(AM);

void writeFile(AM m, const char* fileName);
void readFile(AM& m, const char* fileName);
#endif
