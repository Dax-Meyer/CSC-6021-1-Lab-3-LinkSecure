#ifndef NODE_H
#define NODE_H

#include <iostream>
#include <stdexcept>
using namespace std;

//forward decleration of class Linklist
template <typename NODETYPE> class LinkedList;

template <typename NODETYPE>
class Node
{
friend class LinkedList<NODETYPE>; 
public:
Node();
Node(const NODETYPE& newData);

void setNextPtr(Node<NODETYPE>* ptr);
Node<NODETYPE>* getNextPtr();
const Node<NODETYPE>* getNextPtr() const;

void setData(const NODETYPE& newData);
const NODETYPE& getData() const;

private:
Node<NODETYPE>* nextPtr;
NODETYPE data;

};
#include "Node.tpp"
#endif
