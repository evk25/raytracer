#include <catch2/catch_test_macros.hpp>

#include "raytracer/tuples.hpp"
#include "raytracer/util.hpp"

#define CATCH_CONFIG_MAIN

TEST_CASE("A tuple with w=1.0 is a point.", "[tuple]" ) {
    Tuple a = Tuple(4.3, -4.2, 3.1, 1.0);
    REQUIRE(equal(a.x, 4.3));
    REQUIRE(equal(a.y, -4.2));
    REQUIRE(equal(a.z, 3.1));
    REQUIRE(equal(a.w, 1.0));
    REQUIRE(is_point(a));
    REQUIRE(is_vector(a) == false);
}

TEST_CASE("A tuple with w=0.0 is a vector.", "[tuple]" ) {
    Tuple a = Tuple(4.3, -4.2, 3.1, 0.0);
    REQUIRE(equal(a.x, 4.3));
    REQUIRE(equal(a.y, -4.2));
    REQUIRE(equal(a.z, 3.1));
    REQUIRE(equal(a.w, 0.0));
    REQUIRE(is_point(a) == false);
    REQUIRE(is_vector(a));
}

TEST_CASE("point() creates tuples with w=1") {
    Tuple p = point(4, -4, 3);
    REQUIRE(p == Tuple(4, -4, 3, 1));
}

TEST_CASE("vector() creates tuples with w=0") {
    Tuple p = vector(4, -4, 3);
    REQUIRE(p == Tuple(4, -4, 3, 0));
}

TEST_CASE("Adding two tuples") {
    Tuple a1 = Tuple(3, -2, 5, 1);
    Tuple a2 = Tuple(-2, 3, 1, 0);
    Tuple a3 = a1 + a2;
    REQUIRE(a3 == Tuple(1, 1, 6, 1));
}

TEST_CASE("Subtracting two points") {
    Tuple p1 = point(3, 2, 1);
    Tuple p2 = point(5, 6, 7);
    Tuple v = p1 - p2;
    REQUIRE(v == vector(-2, -4, -6));
}

TEST_CASE("Subtracting a vector from a point") {
    Tuple p = point(3, 2, 1);
    Tuple v = vector(5, 6, 7);
    Tuple pv = p - v;
    CAPTURE(pv);
    REQUIRE(pv == point(-2, -4, -6));
}

TEST_CASE("Subtracting two vectors") {
    Tuple v1 = vector(3, 2, 1);
    Tuple v2 = vector(5, 6, 7);
    REQUIRE( (v1 - v2) == vector(-2, -4, -6));
}

TEST_CASE("Subtracting a vector from the zero vector") {
    Tuple zero = vector(0, 0, 0);
    Tuple v = vector(1, -2, 3);
    REQUIRE( (zero - v) == vector(-1, 2, -3));
}

TEST_CASE("Negating a tuple") {
    Tuple a = Tuple(1, -2, 3, -4);
    REQUIRE(-a == Tuple(-1, 2, -3, 4));
}