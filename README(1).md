# LinkSecure

## Cybersecurity Event Management and Data Integrity System

LinkSecure is an educational, menu-driven C++ application that demonstrates how data structures, algorithms, object-oriented programming, and cybersecurity principles can be integrated into a modular security event management system. It uses synthetic security records rather than real incident data.

## Project Objectives

- Apply fundamental data structures to cybersecurity event management.
- Develop reusable, template-based C++ components.
- Demonstrate checksum chaining and data consistency verification.
- Implement defensive programming and persistent storage.
- Explore architectural decisions and algorithmic performance tradeoffs.

## System Architecture

LinkSecure separates generic data structures from domain-specific security functionality. Composition, encapsulation, generic programming, and separation of concerns are central design principles.

| Class | Responsibility |
| --- | --- |
| `Node<NODETYPE>` | Stores a data object and a pointer to the next node. |
| `LinkedList<NODETYPE>` | Manages dynamically allocated nodes and linked list operations. |
| `Stack<STACKTYPE>` | Provides a LIFO interface through linked list composition. |
| `Queue<QUEUETYPE>` | Provides a FIFO interface through linked list composition. |
| `LinkSecure` | Represents an individual security event. |
| `LinkSecureHash` | Generates simplified checksums and verifies event chains. |
| `LinkSecureFile` | Handles saving and loading security records. |

```mermaid
classDiagram
    Stack *-- LinkedList : owns
    Queue *-- LinkedList : owns
    LinkedList *-- Node : manages
    Node *-- LinkSecure : when instantiated with LinkSecure
    LinkSecureHash ..> LinkedList : uses
    LinkSecureHash ..> LinkSecure : uses
    LinkSecureFile ..> LinkedList : uses
    LinkSecureFile ..> LinkSecure : uses
```

The diagram represents the class design. The standalone priority queue and stack menu demonstrations use linked list operations directly in the previously reviewed menu implementation.

## Data Structures and Algorithms

### Singly Linked List

The template-based linked list uses a head pointer and dynamically allocated nodes. Each node contains a value and a pointer to its successor. When instantiated as `LinkedList<LinkSecure>`, each node stores a complete security event object.

Supported concepts include insertion, deletion, searching, traversal, reversal, and positional access.

### Circular Linked List

A circular linked list connects its final node back to its first node. The project explores circular conversion, cycle detection, disconnection, rotation, and reversal. Circular traversals require an explicit termination condition rather than relying solely on a null pointer.

### Stack

A stack follows Last In, First Out (LIFO). Insertion and removal at the head of a linked list provide constant-time stack operations. Potential cybersecurity applications include response-action history and undo workflows.

### Queue and Priority Queue

A standard queue follows First In, First Out (FIFO). A priority queue instead processes elements according to priority. The standalone priority queue demonstration uses sorted insertion and removal from the beginning of a linked list. A potential domain extension is severity-based security incident prioritization.

## Security Event Model

| Field | Description |
| --- | --- |
| Event ID | Unique event identifier |
| Event Type | Category of security activity |
| Source IP | Source address recorded for the event |
| Description | Details of the event |
| Severity | Severity rating from 1 to 5 |
| Timestamp | Recorded event time |
| Event Hash | Simplified checksum for the current event |
| Previous Hash | Checksum of the preceding event |
| Status | Event status field |

## Application Menus

### Main Menu

1. LinkSecure
2. Linked List
3. Priority Queue
4. Stack
5. Exit

### LinkSecure Menu

1. Insert Security Event
2. Search Security Event by ID
3. Display Security Events
4. Delete Security Event by ID
5. Clear Security Events
6. Save Security Records
7. Load Security Records
8. Verify Event Integrity
9. Return to Main Menu

## Checksum Chaining and Integrity Verification

Each security event contains its own checksum and the checksum of the preceding event. The first event uses a genesis marker. This creates a logical dependency between consecutive records, separate from the physical next-node pointers.

```text
GENESIS
   |
   v
Event 1001             Event 1002             Event 1003
Previous: GENESIS      Previous: A123        Previous: B456
Checksum: A123    -->  Checksum: B456   -->  Checksum: C789
```

The checksum values above are illustrative, not actual program output.

Before individual event insertion or deletion, the application verifies the existing chain. After deletion, it reconstructs the remaining checksums while preserving record order. Imported records are also checked before replacing existing data.

**Security limitation:** The current checksum mechanism is educational, not a production cryptographic security control. It cannot guarantee authenticity or prevent deliberate modification followed by checksum recomputation. A production audit system would require stronger cryptographic controls and trusted integrity anchors, and would generally preserve an append-only history rather than delete and rewrite audit records.

## Defensive Programming and System Reliability

- Input validation restricts numerical ranges, string lengths, and menu selections.
- Unique event identifiers prevent duplicate records.
- Integrity checks validate the existing chain before individual insertions and deletions.
- Temporary linked list storage protects existing records during file loading.
- Checksum reconstruction maintains chain consistency after deletion.
- File overwrite confirmation reduces accidental data loss.
- Empty-state checks prevent invalid operations on empty lists.

## File Handling

The application saves and loads security records using text files. Users supply a filename, and the application adds a `.txt` extension when necessary. Loading uses a temporary list, allowing records to be checked before the current list is replaced. Existing records are retained when loading or verification fails.

## Algorithmic Complexity

The following worst-case estimates assume a head-only singly linked list and bounded-size event objects.

| Operation | Time complexity |
| --- | --- |
| Insert at beginning | O(1) |
| Delete from beginning | O(1) |
| Insert at end | O(n) |
| Delete from end | O(n) |
| Search by event ID | O(n) |
| Access by position | O(n) |
| Complete traversal | O(n) |
| Linked list deletion by value, excluding chain reconstruction | O(n) |
| Current checksum chain reconstruction | O(n²) |

The current reconstruction algorithm repeatedly inserts records at the end of a head-only list, resulting in quadratic time. A tail pointer or direct checksum updates during one traversal could improve this operation. Linked list storage requires O(n) space.

## Example Demonstration

1. Launch the application and select LinkSecure.
2. Load a previously saved synthetic security record file.
3. Display records and verify the checksum chain.
4. Insert a new event with a unique identifier.
5. Search for an existing event by ID.
6. Delete an individual event and verify the reconstructed chain.
7. Save the updated records to a new text file.
8. Clear the current records and reload the saved file.
9. Verify the restored records.

This is a suggested demonstration workflow, not a report of executed test results.

## Technologies and Concepts

- C++ and the C++ Standard Library
- Object-oriented programming and class composition
- Templates and generic programming
- Dynamic memory allocation and pointer management
- Operator overloading
- File input/output
- UML class diagrams
- Algorithmic complexity and defensive programming

## Real-World Applications

The project models concepts relevant to security operations centers (SOCs), security information and event management (SIEM), incident management, digital forensics, and security event logging. It is an educational prototype, not a replacement for production security tooling.

## Future Development

- Cryptographic hashing using SHA-256 and authenticated integrity mechanisms.
- Append-only audit logging and trusted integrity checkpoints.
- Database integration and indexed event searches.
- Role-based access control and secure authentication.
- Automated testing and improved memory management using RAII.
- Performance improvements through direct traversal and optional tail pointers.
- Machine learning-based anomaly detection and event classification.
- AI-assisted incident prioritization and security report generation.
- Integration with external security monitoring systems.

## Conclusion

LinkSecure demonstrates how fundamental data structures can provide the foundation for more advanced cybersecurity applications. By combining reusable C++ components, event management, checksum verification, persistent storage, and defensive programming, the project illustrates the importance of balancing software reliability, computational efficiency, and extensibility.
