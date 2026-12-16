#include "raytracer/tuples.hpp"


Tuple Tuple::operator+(const Tuple &rhs) const {
    return Tuple(x + rhs.x, y + rhs.y, z + rhs.z, w + rhs.w);
}


Tuple Tuple::operator-(const Tuple &rhs) const {
    return Tuple(x - rhs.x, y - rhs.y, z - rhs.z, w - rhs.w);
}


Tuple Tuple::operator-() {
    return Tuple(0 - x, 0 - y, 0 - z, 0 - w);
}


bool Tuple::operator==(const Tuple &rhs) const {
    return (
        equal(x, rhs.x) &&
        equal(y, rhs.y) &&
        equal(z, rhs.z) &&
        equal(w, rhs.w)
    );
}




Tuple point(double x, double y, double z) {
    return Tuple(x, y, z, 1.0); // A point has a w value of 1.0
}


Tuple vector(double x, double y, double z) {
    return Tuple(x, y, z, 0.0); // A vector has a w value of 0.0
}


bool is_point(Tuple in) {
    return equal(in.w, 1.0); // A point has a w value of 1.0
}


bool is_vector(Tuple in) {
    return equal(in.w, 0.0); // A vector has a w value of 0.0
}