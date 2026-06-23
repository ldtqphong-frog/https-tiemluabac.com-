#include "ThuVien.h"

int main() {

    AL g;

    init(g);

    inputUndirected(g);

    output(g);

    int u;

    cout << "\nInput vertex u: ";
    cin >> u;

    cout << "Tong canh ke: "
        << tongKe(g, u) << endl;

    cout << "Tich canh ke: "
        << tichKe(g, u) << endl;

    cout << "Dem canh ke: "
        << demKe(g, u) << endl;

    cout << "Bac cua dinh: "
        << bacDinh(g, u) << endl;

    return 0;
}