#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>

class Queue
{
private:
    static const int CAP = 5;   // Fixed capacity
    int arr[CAP];
    int frontIndex;
    int rearIndex;
    int count;

public:
    Queue();

    // Adds element to rear
    bool enqueue(int item);

    // Removes and returns front element
    bool dequeue(int &removedItem);

    // Returns front element without removing
    bool peek(int &frontItem) const;

    // Returns true if queue is empty
    bool isEmpty() const;

    // Returns true if queue is full
    bool isFull() const;

    // Returns number of elements
    int size() const;

    // Clears queue
    void clear();

    // Prints queue contents
    void print() const;
};

#endif
