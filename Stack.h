#ifndef STACK_H
#define STACK_H

#include "LinkList.h"
#include <iostream>

template<typename STACKTYPE>
class Stack
{
template <typename O>
friend ostream& operator<<(ostream& os, const Stack<O> & stack);

public:
void push(const STACKTYPE &);
void pop();
void printStack() const;

private:
LinkedList<STACKTYPE> stackList;
};
#endif
