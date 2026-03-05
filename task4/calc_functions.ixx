export module calc:functions;

import <cmath>;
import :constants;

export namespace calc {
    double circleArea(float r) {
        double area = std::pow(r, 2) * calc::constants::pi;

        return area;
    }

    double circleCircumference(float r ) {
        double circ = calc::constants::pi * 2 * r;

        return circ;
    }
}