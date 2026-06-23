#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
#include <fstream>
using namespace std;

const int M = 10;

struct AL {

    int n;

    int adj[M][M];

    int deg[M];
};

void init(AL&);

void inputUndirected(AL&);

void output(AL);

int tongKe(AL, int);

int tichKe(AL, int);

int demKe(AL, int);

int bacDinh(AL, int);

#endif
