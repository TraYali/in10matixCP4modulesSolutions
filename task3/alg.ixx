module;

import <utility>;
import <cmath>;
import <stdexcept>;

export module mat.alg;

export import mat;

export namespace mat::alg {
std::pair<double, double> findRoots(float a, float b, float c) {
  float delta = std::pow(b, 2) - 4 * (a * c);
  if (delta < 0) {
    throw std::runtime_error("No roots");
  }
  std::pair<double, double> roots;
  roots.first = ((-1 * b) + std::sqrt(delta)) / (2 * a);
  roots.second = ((-1 * b) - std::sqrt(delta)) / (2 * a);

  return roots;
}
}; // namespace mat::alg