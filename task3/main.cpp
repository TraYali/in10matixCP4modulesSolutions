import mat.geo;

import <utility>;
import <iostream>;

int main() {
    std::pair<float, float> p1{54.2, 1245.6};
    std::pair<float, float> p2{123.12, 7.8};

    std::cout << mat::geo::findDist(p1.first, p1.second, p2.first, p2.second) << std::endl;

    return 0;
}