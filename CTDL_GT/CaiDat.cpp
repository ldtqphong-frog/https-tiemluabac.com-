#include "ThuVien.h"

void init(AM& m) {

    cout << "Number of Vertex: ";
    cin >> m.n;

    for (int i = 0; i < m.n; i++) {
        for (int j = 0; j < m.n; j++) {

            m.adj[i][j] = 0;
        }
    }
}
//
//void inputUndirected(AM& m) {
//
//    int s, e;
//
//    while (1) {
//
//        cout << "Starting vertex: ";
//        cin >> s;
//
//        cout << "Ending vertex: ";
//        cin >> e;
//
//        if (s == 0 && e == 0)
//            break;
//
//        m.adj[s][e] = 1;
//        m.adj[e][s] = 1;
//    }
//}
void inputUndirected(AM& m) {
    int s, e;

    while (1) {
        cout << " Nhap Goc Bat Dau: ";
        cin >> s;
        cout << " Nhap Goc Ket Thuc: ";
        cin >> e;
        if (s == 0 && e == 0) {
            break;
        }
        m.adj[s][e] == 1;
        m.adj[e][s] == 1;
    }
}
void output(AM m) {

    cout << "\nAdjacency Matrix:\n";

    for (int i = 0; i < m.n; i++) {

        for (int j = 0; j < m.n; j++) {

            cout << m.adj[i][j] << "\t";
        }

        cout << endl;
    }
}

int tongKe(AM m) {
    int u;
    cout << "\nNhap Canh Can Tinh u: ";
    cin >> u;
    int tong = 0;

    for (int i = 0; i < m.n; i++) {

        if (m.adj[u][i] != 0) {

            tong += i;
        }
    }

    return tong;
}

int tichKe(AM m) {
    int u;
    cout << "\nNhap Canh Can Tinh u: ";
    cin >> u;
    int tich = 1;

    for (int i = 0; i < m.n; i++) {

        if (m.adj[u][i] != 0) {

            tich *= i;
        }
    }

    return tich;
}

int demKe(AM m) {
    int u;
    cout << "\nNhap Canh Can Tinh u: ";
    cin >> u;
    int dem = 0;

    for (int i = 0; i < m.n; i++) {

        if (m.adj[u][i] != 0) {

            dem++;
        }
    }

    return dem;
}

int bacDinh(AM m) {
    int u;
    cout << "\nNhap Canh Can Tinh u: ";
    cin >> u;
    int bac = 0;

    for (int i = 0; i < m.n; i++) {

        if (m.adj[u][i] != 0) {

            bac++;
        }
    }

    return bac;
}
void writeFile(AM m, const char* fileName) {
    ofstream ofs(fileName);
    ofs << m.n << "\n";
    for (int i = 0; i < m.n; i++) {
        for (int j = 0; j < m.n; j++) ofs << m.adj[i][j] << "\t";
        ofs << "\n";
    }
}
void readFile(AM& m, const char* fileName) {
    ifstream ifs(fileName);
    ifs >> m.n;
    for (int i = 0; i < m.n; i++)
        for (int j = 0; j < m.n; j++) ifs >> m.adj[i][j];
}