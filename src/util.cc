#include "raytracer/util.hpp"
#include "raytracer/constants.hpp"

bool equal(double a, double b) {
    return std::abs(a - b) < EPSILON;
}