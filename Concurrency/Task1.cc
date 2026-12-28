#include <iostream>
#include <thread>
#include <future>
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
    // define 2 pairs std::promise<double> && std::future<double>
    std::promise<double> f1promise, f2promise;
    std::future<double> f1future, f2future;
    // Thread 1: Calculate the first formula.
    std::thread producer([&]()
    {
        double result = firstFormula(3.14);

        std::cout << "First formula result: "
                  << result << '\n';

        // set first promise
        f1promise.set_value(result);
    });

    // Thread 2: Calculate the second formula.
    std::thread consumer([&]()
    {
        // get FUTUUUUURE of first promise
        f1future = f1promise.get_future();
        double secondResult = secondFormula(f1future.get()/*pass the results from the first thread*/);

        // set second promise 
        f2promise.set_value(secondResult);
    });

    // retrieve and print the final result using second FUTUUUURE 
    producer.join();
    consumer.join();
    f2future = f2promise.get_future();
    std::cout << "Second formula result: " << f2future.get() << std::endl;
    return 0;
}