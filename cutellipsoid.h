#ifndef CUTELLIPSOID_H
#define CUTELLIPSOID_H

#include "figurageometrica.h"

class CutEllipsoid : public FiguraGeometrica {
public:
    int x, y, z, rx, ry, rz;

    CutEllipsoid(int x, int y, int z, int rx, int ry, int rz) {
        this->x = x;
        this->y = y;
        this->z = z;
        this->rx = rx;
        this->ry = ry;
        this->rz = rz;
    }

    void draw(Sculptor &t) override {
        t.cutEllipsoid(x, y, z, rx, ry, rz);
    }
};

#endif
