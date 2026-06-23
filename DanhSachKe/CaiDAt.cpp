#include "ThuVien.h"

void init(AL& g) {

    cout << "Number of Vertex: ";
    cin >> g.n;

    for (int i = 0; i < g.n; i++) {

        g.deg[i] = 0;
    }
}

void inputUndirected(AL& g) {

    int s, e;

    while (1) {
        cout << "Starting vertex: ";
        cin >> s;
        cout << "Ending vertex: ";
        cin >> e;
        if (s == 0 && e == 0)
            break;
        g.adj[s][g.deg[s]] = e;
        g.deg[s]++;

        g.adj[e][g.deg[e]] = s;
        g.deg[e]++;
    }
}

void output(AL g) {

    cout << "\nAdjacency List:\n";

    for (int i = 0; i < g.n; i++) {

        cout << i << ": ";

        for (int j = 0; j < g.deg[i]; j++) {

            cout << g.adj[i][j] << " ";
        }

        cout << endl;
    }
}

int tongKe(AL g, int u) {

    int tong = 0;

    for (int i = 0; i < g.deg[u]; i++) {

        tong += g.adj[u][i];
    }

    return tong;
}

int tichKe(AL g, int u) {

    int tich = 1;

    for (int i = 0; i < g.deg[u]; i++) {

        tich *= g.adj[u][i];
    }

    return tich;
}

int demKe(AL g, int u) {

    return g.deg[u];
}

int bacDinh(AL g, int u) {

    return g.deg[u];
}
void writeFileAL(AL g, const char* fileName) {
    ofstream ofs(fileName);
    ofs << g.n << endl;
    for (int i = 0; i < g.n; i++) {
        ofs << g.deg[i] << " ";
        for (int j = 0; j < g.deg[i]; j++) {
            ofs << g.adj[i][j] << " ";
        }
        ofs << endl;
    }
    ofs.close(); 
}
void readFileAL(AL g, const char* fileName) {
    ifstream ifs(fileName);
    ifs >> g.n;
    for (int i = 0; i < g.n; i++) {
        ifs >> g.deg[i];
        for (int j = 0; j < g.deg[i]; j++) {
            ifs >> g.adj[i][j];
        }
    }
    ifs.close();
}