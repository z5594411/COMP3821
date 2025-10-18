#pragma once

#include <iostream>
#include <memory>
#include <vector>
#include "algorithm.hpp"
#include "benchmark.hpp"
#include "algorithms/BFS.hpp"
#include "algorithms/DFS.hpp"

class cli {
public:
    static void run() {
        long nodes;
        double ratio;
        int choice;
        bool weighted, directed;

        std::cout << "Max number of nodes (Please be power of 10): ";
        std::cin >> nodes;
        std::cout << "Nodes edges ratio (expect 0.5): ";
        std::cin >> ratio;
        // std::cout << "Weighted?: ";
        // std::cin >> weighted;
        // std::cout << "Directed?: ";
        // std::cin >> directed;

        std::vector<std::shared_ptr<Algorithm>> algorithms = {
            std::make_shared<BFS>(),
            std::make_shared<DFS>()
        };

        for (int i = 0; i < algorithms.size(); i++) {
            std::cout << i << ". " << algorithms[i]->getName() << "\n";
        }
        std::cout << "Select an algorithm to benchmark: ";
        std::cin >> choice;

        Benchmark::start(algorithms[choice], nodes, ratio);
    }
};
