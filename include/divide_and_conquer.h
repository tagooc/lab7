#ifndef DIVIDE_AND_CONQUER_H
#define DIVIDE_AND_CONQUER_H

#include <vector>
#include <algorithm>
#include <cmath>
#include <limits>
#include "utils.h"

bool compareX(const Point& a, const Point& b) {
    return a.x < b.x;
}

bool compareY(const Point& a, const Point& b) {
    return a.y < b.y;
}

double stripClosest(std::vector<Point>& strip, double d) {
    double minDist = d;
    int n = strip.size();

    std::sort(strip.begin(), strip.end(), compareY);

    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n && (strip[j].y - strip[i].y) < minDist; ++j) {
            double distCurr = distance(strip[i], strip[j]);
            if (distCurr < minDist)
                minDist = distCurr;
        }
    }
    return minDist;
}

double closestUtil(std::vector<Point>& points, int left, int right) {
    if (right - left <= 3) {
        double minDist = std::numeric_limits<double>::max();
        for (int i = left; i <= right; ++i) {
            for (int j = i + 1; j <= right; ++j) {
                double d = distance(points[i], points[j]);
                if (d < minDist) minDist = d;
            }
        }
        return minDist;
    }

    int mid = (left + right) / 2;
    Point midPoint = points[mid];

    double dl = closestUtil(points, left, mid);
    double dr = closestUtil(points, mid + 1, right);
    double d = std::min(dl, dr);

    std::vector<Point> strip;
    for (int i = left; i <= right; ++i) {
        if (std::fabs(points[i].x - midPoint.x) < d)
            strip.push_back(points[i]);
    }

    return std::min(d, stripClosest(strip, d));
}

double divideAndConquerClosestPair(std::vector<Point> points) {
    std::sort(points.begin(), points.end(), compareX);
    return closestUtil(points, 0, points.size() - 1);
}

#endif
