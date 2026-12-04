#include "Queue.h"
////////////////////////////
template <typename QUEUETYPE>
void Queue<QUEUETYPE>::enqueue(const QUEUETYPE & data)
{
listQueue.insertAtEnd(data);
}
///////////////////////////////
template <typename QUEUETYPE>
void Queue<QUEUETYPE>::dequeue()
{
listQueue.deleteFromBeginning();
}
////////////////////////////////
template <typename QUEUETYPE>
void Queue<QUEUETYPE>::Front()const
{
listQueue.displayAll();
}
//////////////////////////////////
template <typename O>
ostream& operator<<(ostream& os, const Queue<O>& queue)
 {
 os << "Enter value you want to store" << endl;
    return os;
 }
