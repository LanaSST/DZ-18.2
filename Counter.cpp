    #include "Counter.h"
    
    Counter::Counter(int counter_) : counter(counter_)
    {};

    void Counter::inc() {
        ++counter;
    };
    void Counter::dec() {
        --counter;
    };
    int Counter::getCounter() {
        return counter;
    }
