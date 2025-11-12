#ifndef BRUTEFORCE_H
#define BRUTEFORCE_H

#include <vector>
#include <limits>
#include "utils.h"

double bruteForceClosestPair(const std::vector<Point>& points) {
    double minDist = std::numeric_limits<double>::max();
    int n = points.size();

    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            double d = distance(points[i], points[j]);
            if (d < minDist) {
                minDist = d;
            }
        }
    }

    return minDist;
}

#endif
