#include "ThuVien.h"

int main() {

    AM g;

    init(g);

    inputUndirected(g);

    output(g);

    cout << "Tong canh ke: "
        << tongKe(g) << endl;

    cout << "Tich canh ke: "
        << tichKe(g) << endl;

    cout << "Dem canh ke: "
        << demKe(g) << endl;

    cout << "Bac cua dinh: "
        << bacDinh(g) << endl;

    return 0;
}