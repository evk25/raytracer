README.md

# Setup and execution
1. Clone the code:
```
git clone git@github.com:kabae25/raytracer.git
cd raytracer
```
2. Configure CMake:
```cmake -S . -B build```

3. Build
```cmake --build build
To compile the ray tracer, execute:
```

4. Run
```
./build/raytracer
```

# Running Unit Tests
To run the unit tests once compiled, execute:
``./build/unit_tests``

# Design Decisions
Left-Handed Coordinate System: X points right, Y points up, and Z points away from the camera. Object's distance from the camera is therefore expressed as positive, with farther objects having a greater magnitude. 