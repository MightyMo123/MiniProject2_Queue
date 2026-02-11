#include "../include/Queue.h"

Queue::Queue()
{
    frontIndex = 0;
    rearIndex = -1;
    count = 0;
}

bool Queue::isEmpty() const
{
    return count == 0;
}

bool Queue::isFull() const
{
    return count == CAP;
}

int Queue::size() const
{
    return count;
}

bool Queue::enqueue(int item)
{
    if (isFull())
    {
        std::cout << "Queue is FULL.\n";
        return false;
    }

    rearIndex = (rearIndex + 1) % CAP;   // Circular logic
    arr[rearIndex] = item;
    count++;
    return true;
}

bool Queue::dequeue(int &removedItem)
{
    if (isEmpty())
    {
        std::cout << "Queue is EMPTY.\n";
        return false;
    }

    removedItem = arr[frontIndex];
    frontIndex = (frontIndex + 1) % CAP; // Circular logic
    count--;
    return true;
}

bool Queue::peek(int &frontItem) const
{
    if (isEmpty())
    {
        std::cout << "Queue is EMPTY.\n";
        return false;
    }

    frontItem = arr[frontIndex];
    return true;
}

void Queue::clear()
{
    frontIndex = 0;
    rearIndex = -1;
    count = 0;
}

void Queue::print() const
{
    if (isEmpty())
    {
        std::cout << "Queue is EMPTY.\n";
        return;
    }

    std::cout << "Queue: ";
    for (int i = 0; i < count; i++)
    {
        int index = (frontIndex + i) % CAP;
        std::cout << arr[index] << " ";
    }
    std::cout << std::endl;
}
