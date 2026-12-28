#include "lms.h"
#include <vector>


int main(){
    std::vector<double> v{0.5, 0.9, 1, -0.4, 0, -0.9};
    LMS lane(0.7);
    int z = std::count_if(v.begin(), v.end(), lane.ruleGetter());
    std::cout << z<< std::endl;
    return 0;
}