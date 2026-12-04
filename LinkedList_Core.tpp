/////////////////////////////////////////////////////////////////////////////
// Default Constructor
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
LinkedList<NODETYPE>::LinkedList()
    : headPtr(nullptr), listSize(0)
{
}


/////////////////////////////////////////////////////////////////////////////
// Copy Constructor
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
LinkedList<NODETYPE>::LinkedList(const LinkedList<NODETYPE>& other)
    : headPtr(nullptr), listSize(0)
{
    copyList(other);
}


/////////////////////////////////////////////////////////////////////////////
// Destructor
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
LinkedList<NODETYPE>::~LinkedList()
{
    clear();
}


/////////////////////////////////////////////////////////////////////////////
// Assignment Operator
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
LinkedList<NODETYPE>& LinkedList<NODETYPE>::operator=(
    const LinkedList<NODETYPE>& other)
{
    if (this != &other)
    {
        clear();
        copyList(other);
    }

    return *this;
}


/////////////////////////////////////////////////////////////////////////////
// Get Head Pointer (Non-Const)
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
Node<NODETYPE>* LinkedList<NODETYPE>::getHeadPtr()
{
    return headPtr;
}


/////////////////////////////////////////////////////////////////////////////
// Get Head Pointer (Const)
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
const Node<NODETYPE>* LinkedList<NODETYPE>::getHeadPtr() const
{
    return headPtr;
}


/////////////////////////////////////////////////////////////////////////////
// Set Head Pointer
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
void LinkedList<NODETYPE>::setHeadPtr(Node<NODETYPE>* newHead)
{
    headPtr = newHead;
}


/////////////////////////////////////////////////////////////////////////////
// Copy List
/////////////////////////////////////////////////////////////////////////////

template<typename NODETYPE>
void LinkedList<NODETYPE>::copyList(
    const LinkedList<NODETYPE>& other)
{
    Node<NODETYPE>* newHead = nullptr;
    Node<NODETYPE>* newTail = nullptr;

    try
    {
        const Node<NODETYPE>* current = other.headPtr;

        while (current != nullptr)
        {
            Node<NODETYPE>* newNode =
                new Node<NODETYPE>(current->data);

            if (newHead == nullptr)
            {
                newHead = newNode;
                newTail = newNode;
            }
            else
            {
                newTail->nextPtr = newNode;
                newTail = newNode;
            }
        }
    }
    catch (...)
    {
        // Delete partially copied nodes if an exception occurs
        while (newHead != nullptr)
        {
            Node<NODETYPE>* temp = newHead;
            newHead = newHead->nextPtr;
            delete temp;
}
        throw;
    }

    headPtr = newHead;
    listSize = other.listSize;
}



