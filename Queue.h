#ifndef QUEUE_H
#define QUEUE_H

#include "LinkList.h"
#include <iostream>

template <typename QUEUETYPE>
class Queue
{
template <typename O>
friend ostream& operator<<(ostream& os, const Queue<O> & queue);

public: 
void enqueue(const QUEUETYPE &);
void dequeue();
void Front()const;

private:
LinkedList<QUEUETYPE> listQueue;
};
#endif
