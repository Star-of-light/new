#include <iostream>
#include <chrono>

int main() {
    // 1. Start the timer BEFORE the work begins
    auto start_time = std::chrono::high_resolution_clock::now();

    // 2. Replace the console spam with actual work (and remove the infinite loop)
    long long sum = 0;
    for (int i = 0; i < 1000; ++i) {
        for (int j = 0; j < 1000; ++j) {
            sum += i + j;
        }
        
        // Only print occasionally so you don't slow down the program
        if (i % 250 == 0) {
            std::cout << "Checkpoint at iteration: " << i << '\n';
        }
    }

    // 3. Stop the timer AFTER the work finishes
    auto end_time = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end_time - start_time);

    std::cout << "Result: " << sum << '\n';
    std::cout << "Execution time: " << duration.count() << " ms\n";

    if (duration.count() > 2000) {
        std::cerr << "Warning: Execution time exceeded 2 seconds!\n";
    }

    return 0;
}
