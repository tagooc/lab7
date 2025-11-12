#ifndef UTILS_H
#define UTILS_H

#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>

struct Point {
    double x;
    double y;
};


std::vector<int> generateRandomArray(int n) {
    std::vector<int> arr(n);
    std::srand(static_cast<unsigned>(std::time(0)));
    for (int i = 0; i < n; ++i) {
        arr[i] = std::rand() % 10000;
    }
    return arr;
}


std::vector<Point> generateRandomPoints(int n) {
    std::vector<Point> points(n);
    std::srand(static_cast<unsigned>(std::time(0)));
    for (int i = 0; i < n; ++i) {
        points[i].x = static_cast<double>(std::rand() % 10000);
        points[i].y = static_cast<double>(std::rand() % 10000);
    }
    return points;
}

double distance(const Point& a, const Point& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return std::sqrt(dx * dx + dy * dy);
}


#endif
