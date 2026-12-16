#ifndef TUPLES_H
#define TUPLES_H

#include "raytracer/util.hpp"

class Tuple{
    public:
        double x;
        double y;
        double z;
        double w; // 1 for point, 0 for vector
        Tuple(double x_val, double y_val, double z_val, double w_val) {
            x = x_val;
            y = y_val;
            z = z_val;
            w = w_val;
        };
        Tuple operator+(const Tuple &) const;
        Tuple operator-(const Tuple &) const;
        Tuple operator-();
        bool operator==(const Tuple &) const;
};

Tuple point(double, double, double);
Tuple vector(double, double, double);

bool is_point(Tuple);
bool is_vector(Tuple);

#endif