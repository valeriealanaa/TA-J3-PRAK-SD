#include <iostream>
using namespace std;

int main()
{
    int rumah[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int target;
    bool ketemu = false;

    cout << "Masukkan nomor rumah yang ingin dicari: ";
    cin >> target;

    cout << "Mencari rumah nomor " << target << "..." << endl;

    for (int i = 0; i < 10; i++)
    {
        cout << "Melewati rumah nomor " << rumah[i] << endl;

        if (rumah[i] == target)
        {
            cout << "Rumah ditemukan di posisi ke-" << i + 1 << endl;
            ketemu = true;
            break;
        }
    }

    if (ketemu == false)
    {
        cout << "Rumah tidak ditemukan di jalan ini." << endl;
    }

    return 0;
}
