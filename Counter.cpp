    
    #include "Counter.h"
    
    Counter::Counter(int counter_) : counter(counter_)
    {};

    double Counter::inc() {
        return ++counter;
    };
    double Counter::dec() {
        return --counter;
    };
    int Counter::getCounter() {
        return counter;
    }