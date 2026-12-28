#include <memory>
#include <iostream>

struct B;

struct A
{
    std::shared_ptr<B> b;
};

struct B
{
    std::weak_ptr<A> a;
};

int main()
{
    std::shared_ptr<A> a_ptr = std::make_shared<A>();
    std::shared_ptr<B> b_ptr = std::make_shared<B>();

    a_ptr->b = b_ptr;
    b_ptr->a = a_ptr;
    return 0;
}