#include "Stack.h"
//////////////////////////
template <typename STACKTYPE>
void Stack<STACKTYPE>::push(const STACKTYPE & data)
{
stackList.insertAtBeginning(data);
}
/////////////////////////////
template <typename STACKTYPE>
void Stack<STACKTYPE>::pop()
{
 stackList.deleteFromEnd();
}
///////////////////////////////
template <typename STACKTYPE>
void Stack<STACKTYPE>::printStack()const
{
stackList.displayAll();
}
////////////////////////////////
template <typename O>
ostream& operator<<(ostream& os, const Stack<O>& list)
 {
 os << "Enter value you want to store" << endl;
    return os;
 }
