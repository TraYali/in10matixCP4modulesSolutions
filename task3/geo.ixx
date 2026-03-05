module;

import <cmath>;

export module mat.geo;

export import mat;

export namespace mat::geo {
    double findDist(float x1, float y1, float x2, float y2) {
        double dist = std::sqrt(std::pow((x2-x1), 2) + std::pow((y2-y1), 2));

        return dist;
    }
};