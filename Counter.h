#ifndef COUNTER_H
#define COUNTER_H

class Counter {
private:
    int counter{};

public:
    Counter(int counter_);
    void inc();
    void dec();
    int getCounter();
};

#endif
