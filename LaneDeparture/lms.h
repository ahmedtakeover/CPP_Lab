#include <functional>
#include <iostream>
#include <cmath>
#include <algorithm>




class LMS
{
    public:
    LMS(double threshold){
            detectionRule = [threshold](double x){
            return (std::abs(x) > std::abs(threshold))? true : false;
            
        };
    }
    std::function<bool(double)> ruleGetter() const{
        return detectionRule;        
    }

    private:
    int warnings;
    std::function<bool(double)> detectionRule;
};