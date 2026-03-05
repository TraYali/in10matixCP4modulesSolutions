import calc;

import <iostream>;

int main() {
    float radius{542.643};

    std::cout << calc::circleArea(radius) << " " << calc::circleCircumference(radius) << std::endl;

    return 0;
}