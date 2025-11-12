#ifndef LINEAR_SEARCH_H
#define LINEAR_SEARCH_H

#include <vector>

int linearSearch(const std::vector<int>& arr, int target) {
    int n = arr.size();
    for (int i = 0; i < n; ++i) {
        if (arr[i] == target)
            return i;
    }
    return -1; // не найден (но по условию всегда есть)
}

#endif
