#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "sculptor.h"
#include "figurageometrica.h"
#include "putvoxel.h"
#include "cutvoxel.h"
#include "putbox.h"
#include "cutbox.h"
#include "putsphere.h"
#include "cutsphere.h"
#include "putellipsoid.h"
#include "cutellipsoid.h"

using namespace std;

int main() {
    ifstream fin("escultura.txt");
    if (!fin.is_open()) {
        cout << "Erro ao abrir o ficheiro escultura.txt" << endl;
        return 1;
    }

    vector<FiguraGeometrica*> figuras;
    Sculptor *cena = nullptr;
    string comando;

    while (fin >> comando) {
        if (comando == "dim") {
            int nx, ny, nz;
            fin >> nx >> ny >> nz;
            cena = new Sculptor(nx, ny, nz);
        } 
        else if (comando == "putvoxel") {
            int x, y, z;
            float r, g, b, a;
            fin >> x >> y >> z >> r >> g >> b >> a;
            figuras.push_back(new PutVoxel(x, y, z, r, g, b, a));
        }
        else if (comando == "cutvoxel") {
            int x, y, z;
            fin >> x >> y >> z;
            figuras.push_back(new CutVoxel(x, y, z));
        }
        else if (comando == "putbox") {
            int x0, x1, y0, y1, z0, z1;
            float r, g, b, a;
            fin >> x0 >> x1 >> y0 >> y1 >> z0 >> z1 >> r >> g >> b >> a;
            figuras.push_back(new PutBox(x0, x1, y0, y1, z0, z1, r, g, b, a));
        }
        else if (comando == "cutbox") {
            int x0, x1, y0, y1, z0, z1;
            fin >> x0 >> x1 >> y0 >> y1 >> z0 >> z1;
            figuras.push_back(new CutBox(x0, x1, y0, y1, z0, z1));
        }
        else if (comando == "putsphere") {
            int x, y, z, radius;
            float r, g, b, a;
            fin >> x >> y >> z >> radius >> r >> g >> b >> a;
            figuras.push_back(new PutSphere(x, y, z, radius, r, g, b, a));
        }
        else if (comando == "cutsphere") {
            int x, y, z, radius;
            fin >> x >> y >> z >> radius;
            figuras.push_back(new CutSphere(x, y, z, radius));
        }
        else if (comando == "putellipsoid") {
            int x, y, z, rx, ry, rz;
            float r, g, b, a;
            fin >> x >> y >> z >> rx >> ry >> rz >> r >> g >> b >> a;
            figuras.push_back(new PutEllipsoid(x, y, z, rx, ry, rz, r, g, b, a));
        }
        else if (comando == "cutellipsoid") {
            int x, y, z, rx, ry, rz;
            fin >> x >> y >> z >> rx >> ry >> rz;
            figuras.push_back(new CutEllipsoid(x, y, z, rx, ry, rz));
        }
    }

    if (cena != nullptr) {
        for (int i = 0; i < figuras.size(); i++) {
            figuras[i]->draw(*cena);
        }

        cena->writeOFF("campo_futebol3.off");

        for (int i = 0; i < figuras.size(); i++) {
            delete figuras[i];
        }

        delete cena;
    }

    return 0;
}