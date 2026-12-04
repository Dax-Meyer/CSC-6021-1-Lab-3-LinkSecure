//Constructors
template <typename NODETYPE>
Node<NODETYPE>::Node()
{
setData(NODETYPE());
setNextPtr(nullptr);
}
////////////////////////////////////
template <typename NODETYPE>
Node<NODETYPE>::Node(const NODETYPE& newData)
{
setData(newData);
setNextPtr(nullptr);
}
////////////////////////////////////
//Set and Get functions for Data
//////////////////////////////////
template <typename NODETYPE>
void Node<NODETYPE>::setData(const NODETYPE& newData)
{
data = newData;
}
////////////////////////////////////
template <typename NODETYPE>
const NODETYPE& Node<NODETYPE>::getData() const
{
return data;
}
/////////////////////////////////////
// Set and Get functions for nextPtr
////////////////////////////////////
template <typename NODETYPE>
void Node<NODETYPE>::setNextPtr(Node<NODETYPE>* ptr)
{
nextPtr = ptr;
}
//////////////////////////////////
template <typename NODETYPE>
Node<NODETYPE>* Node<NODETYPE>::getNextPtr()
{
return nextPtr;
}
//////////////////////////////////
template <typename NODETYPE>
const Node<NODETYPE>* Node<NODETYPE>::getNextPtr() const
{
return nextPtr;
}
////////////////////////////////////
