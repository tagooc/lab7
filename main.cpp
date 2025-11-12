#include <iostream>
#include <vector>
#include <chrono>
#include "selection_sort.h"
#include "bubble_sort.h"
#include "merge_sort.h"
#include <algorithm>

#include "bruteforce.h"
#include "divide_and_conquer.h"


#include "linear_search.h"
#include "binary_search.h"

#include "utils.h"
#include <fstream>

int main() {
    std::vector<int> sizes = {1000, 5000, 10000, 20000};

    //--------------------------------------------------------
    std::ofstream file1("csv/task1.csv");
    file1 << "Size,Selection,Bubble,Merge\n";

    for (size_t i = 0; i < sizes.size(); ++i) {
        int n = sizes[i];
        std::vector<int> data = generateRandomArray(n);
        
        std::vector<int> a = data;
        std::vector<int> b = data;
        std::vector<int> c = data;

        std::cout << "\nРазмер массива: " << n << std::endl;

        auto start = std::chrono::high_resolution_clock::now();
        selectionSort(a);
        auto end = std::chrono::high_resolution_clock::now();
        long long t1 = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
        std::cout << "Done Selection!" << std::endl;

        start = std::chrono::high_resolution_clock::now();
        bubbleSort(b);
        end = std::chrono::high_resolution_clock::now();
        long long t2 = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
        std::cout << "Done Bubble!" << std::endl;

        start = std::chrono::high_resolution_clock::now();
        mergeSort(c, 0, c.size() - 1);
        end = std::chrono::high_resolution_clock::now();
        long long t3 = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
        std::cout << "Done Merge!" << std::endl;

        file1 << n << "," << t1 << "," << t2 << "," << t3 << "\n";
    }
    //---------------------------------------------------------------------------

    std::ofstream file2("csv/task2.csv");
    file2 << "Size,BruteForce,DivideAndConquer\n";

    for (size_t i = 0; i < sizes.size(); ++i) {
        int n = sizes[i];
        std::vector<Point> points = generateRandomPoints(n);

        std::cout << "\nКоличество точек: " << n << std::endl;

        auto start = std::chrono::high_resolution_clock::now();
        double dist1 = bruteForceClosestPair(points);
        auto end = std::chrono::high_resolution_clock::now();
        long long t1 = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
        std::cout << "Done BruteForce!" << std::endl;

        start = std::chrono::high_resolution_clock::now();
        double dist2 = divideAndConquerClosestPair(points);
        end = std::chrono::high_resolution_clock::now();
        long long t2 = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
        std::cout << "Done Decomp!" << std::endl;

        file2 << n << "," << t1 << "," << t2 << "\n";
    }
    //---------------------------------------------------------------------------

    std::vector<int> sizes3 = {1000, 10000, 100000, 500000, 1000000};
    std::ofstream file3("csv/task3.csv");
    file3 << "Size,Linear,Binary\n";

    for (size_t i = 0; i < sizes3.size(); ++i) {
        int n = sizes3[i];
        std::vector<int> arr = generateRandomArray(n);
        std::sort(arr.begin(), arr.end());  // для бинарного поиска

        // выбираем гарантированно существующий элемент
        int target = arr[n / 2];

        std::cout << "\nРазмер массива: " << n << std::endl;

        auto start = std::chrono::high_resolution_clock::now();
        int idx1 = linearSearch(arr, target);
        auto end = std::chrono::high_resolution_clock::now();
        long long t1 = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();
        std::cout << "Done Linear!" << "\n";

        start = std::chrono::high_resolution_clock::now();
        int idx2 = binarySearch(arr, target);
        end = std::chrono::high_resolution_clock::now();
        long long t2 = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();
        std::cout << "Done Binary!" << "\n";

        file3 << n << "," << t1 << "," << t2 << "\n";
    }

    file1.close();
    file2.close();
    file3.close();
    std::system("python3 graphics1.py");
    std::system("python3 graphics2.py");
    std::system("python3 graphics3.py");

    return 0;
}
