#include <iostream>
#include <thread>
#include <atomic>
#include <mutex>
#include <condition_variable>
#include <cmath>

double firstFormula(double x)
{
    return std::exp(std::pow(std::sin(x), 2) +
                    std::pow(std::cos(x), 2) - 1.0);
}

double secondFormula(double y)
{
    return std::sqrt(std::pow(y, 2) +
                     std::pow(std::sin(y), 2) +
                     std::pow(std::cos(y), 2) - 1.0);
}

int main()
{
    // combination of std::atomic, std::mutex via std::unique_lock, and std::condition_variable

    double firstResult{};

    // Thread 1: Calculate the first formula.
    std::thread producer([&]()
    {
        firstResult = firstFormula(3.14);

        std::cout << "First formula result: "
                  << firstResult << '\n';

        // raise atomic flag

        // notify 2nd thread
    });

    // Thread 2: Wait for the first formula's result.
    std::thread consumer([&]()
    {
        // must define lock

        // cond var wait on lock + condition

        double secondResult = secondFormula(firstResult);

        std::cout << "Second formula result: "
                  << secondResult << '\n';
    });

    producer.join();
    consumer.join();

    return 0;
}