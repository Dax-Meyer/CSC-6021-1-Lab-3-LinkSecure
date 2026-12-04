/////////////////////////////////////////////////////////////////////////////////////////
//Name Dax
//Semester Masters 1
//
// ============================================================
// LinkSecure - Main Program
// ============================================================
//
// This program demonstrates:
//
// 1. LinkSecure - security event management
// 2. LinkedList - standalone linked-list operations
// 3. Priority Queue - standalone demonstration
// 4. Stack - standalone demonstration
// 5. Circular Linked List operations
//
// Each menu follows the same structure:
//      show...Menu()    displays the menu
//      process...Menu() processes the selected option
//      run...Menu()    controls the menu loop
//
// The four linked lists use independent template types.
// There are no global linked lists.
//
// ============================================================

#include <iostream>
#include <limits>
#include <string>

#include "LinkList.h"
#include "LinkSecure.h"
#include "LinkSecureFile.h"
#include "LinkSecureHash.h"

using namespace std;

// ============================================================
// FUNCTION PROTOTYPES
// ============================================================

// -------------------- Welcome and Main Menu --------------------

void showWelcome();
void showMainMenu();

template <
    typename NODETYPE1,
    typename NODETYPE2,
    typename NODETYPE3,
    typename NODETYPE4
>
bool processMainMenu(
    int choice,
    LinkedList<NODETYPE1>& myLinkSecure,
    LinkedList<NODETYPE2>& myList,
    LinkedList<NODETYPE3>& Queue,
    LinkedList<NODETYPE4>& Stack,
    LinkSecureFile& myFile,
    LinkSecureHash& myHash
);

template <
    typename NODETYPE1,
    typename NODETYPE2,
    typename NODETYPE3,
    typename NODETYPE4
>
void runMainMenu(
    LinkedList<NODETYPE1>& myLinkSecure,
    LinkedList<NODETYPE2>& myList,
    LinkedList<NODETYPE3>& Queue,
    LinkedList<NODETYPE4>& Stack,
    LinkSecureFile& myFile,
    LinkSecureHash& myHash
);

// -------------------- LinkSecure Menu --------------------

void showLinkSecureMenu();

void processLinkSecureMenu(
    int choice,
    LinkedList<LinkSecure>& myLinkSecure,
    LinkSecureFile& myFile,
    LinkSecureHash& myHash
);

void runLinkSecureMenu(LinkedList<LinkSecure>& myLinkSecure, LinkSecureFile& myFile, LinkSecureHash& myHash);

void createSecurityEvent(LinkedList<LinkSecure>& myLinkSecure, LinkSecureHash& myHash);
void searchSecurityEvent(LinkedList<LinkSecure>& myLinkSecure);
void deleteSecurityEvent(LinkedList<LinkSecure>& myLinkSecure, LinkSecureHash& myHash);

void saveSecurityRecords(const LinkedList<LinkSecure>& myLinkSecure, LinkSecureFile& myFile);
void loadSecurityRecords(LinkedList<LinkSecure>& myLinkSecure, LinkSecureFile& myFile, LinkSecureHash& myHash);
void verifySecurityRecords(const LinkedList<LinkSecure>& myLinkSecure, const LinkSecureHash& myHash);
string getSecurityFileName();

// -------------------- LinkedList Menus --------------------

template <typename NODETYPE>
void showLinkedListMenu();

template <typename NODETYPE>
void processLinkedListMenu(int choice, LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void runLinkedListMenu(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void showInsertionMenu();

template <typename NODETYPE>
void processInsertionMenu(int choice, LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void runInsertionMenu(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void showDeletionMenu();

template <typename NODETYPE>
void processDeletionMenu(int choice, LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void runDeletionMenu(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void showTraversalMenu();

template <typename NODETYPE>
void processTraversalMenu(int choice, LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void runTraversalMenu(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void showSearchMenu();

template <typename NODETYPE>
void processSearchMenu(int choice, LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void runSearchMenu(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void showInformationMenu();

template <typename NODETYPE>
void processInformationMenu(int choice, LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void runInformationMenu(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void showCircularMenu();

template <typename NODETYPE>
void processCircularMenu(int choice, LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void runCircularMenu(LinkedList<NODETYPE>& myList);

// -------------------- Priority Queue Menu --------------------

template <typename NODETYPE>
void showPriorityQueueMenu();

template <typename NODETYPE>
void processPriorityQueueMenu(int choice, LinkedList<NODETYPE>& Queue);

template <typename NODETYPE>
void runPriorityQueueMenu(LinkedList<NODETYPE>& Queue);

// -------------------- Stack Menu --------------------

template <typename NODETYPE>
void showStackMenu();

template <typename NODETYPE>
void processStackMenu(int choice, LinkedList<NODETYPE>& Stack);

template <typename NODETYPE>
void runStackMenu(LinkedList<NODETYPE>& Stack);

// -------------------- Input Functions --------------------

int getValidatedChoice(int minimum, int maximum);
int getValidatedInteger(const string& prompt, int minimum, int maximum);

template <typename NODETYPE>
NODETYPE getNumericInput(const string& prompt);

string getValidatedLine(const string& prompt, size_t maximumLength);

// -------------------- Existing LinkedList Operations --------------------

template <typename NODETYPE>
void insertAtBeginning(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void insertAtEnd(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void insertAtPosition(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void insertBefore(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void insertAfter(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void insertSorted(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void deleteFromBeginning(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void deleteFromEnd(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void deleteByValue(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void deleteByPosition(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void deleteAllOccurrences(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void deleteDuplicates(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void searchList(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void findFirstValue(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void displayAll(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void displayReverse(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void reverseList(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void displayEvenPositions(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void displayOddPositions(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void displayInformation(LinkedList<NODETYPE>& myList);

template <typename NODETYPE>
void clearList(LinkedList<NODETYPE>& myList);


// ============================================================
// MAIN FUNCTION
// ============================================================

int main()
{
    // Each list is independent and has its own data type.
    LinkedList<LinkSecure> myLinkSecure;
    LinkedList<int> myList;
    LinkedList<int> Queue;
    LinkedList<int> Stack;
    LinkSecureFile myFile;
    LinkSecureHash myHash;

    showWelcome();

    runMainMenu(
        myLinkSecure,
        myList,
        Queue,
        Stack,
        myFile,
        myHash
    );

    cout << "\nThank you for using LinkSecure.\n";

    return 0;
}


// ============================================================
// WELCOME AND MAIN MENU
// ============================================================

void showWelcome()
{
    cout << "\n========================================\n";
    cout << "             WELCOME TO\n";
    cout << "               LINKSECURE\n";
    cout << "========================================\n";
    cout << "Cybersecurity Event and Data Structure Manager\n";
}

void showMainMenu()
{
    cout << "\n========================================\n";
    cout << "              MAIN MENU\n";
    cout << "========================================\n";
    cout << "1. LinkSecure\n";
    cout << "2. LinkedList\n";
    cout << "3. Priority Queue\n";
    cout << "4. Stack\n";
    cout << "5. Exit\n";
    cout << "========================================\n";
}

template <
    typename NODETYPE1,
    typename NODETYPE2,
    typename NODETYPE3,
    typename NODETYPE4
>
bool processMainMenu(
    int choice,
    LinkedList<NODETYPE1>& myLinkSecure,
    LinkedList<NODETYPE2>& myList,
    LinkedList<NODETYPE3>& Queue,
    LinkedList<NODETYPE4>& Stack,
    LinkSecureFile& myFile,
    LinkSecureHash& myHash
)
{
    switch (choice)
    {
        case 1:
            runLinkSecureMenu(myLinkSecure, myFile, myHash);
            return true;

        case 2:
            runLinkedListMenu(myList);
            return true;

        case 3:
            runPriorityQueueMenu(Queue);
            return true;

        case 4:
            runStackMenu(Stack);
            return true;

        case 5:
            cout << "\nExiting the application...\n";
            return false;

        default:
            return true;
    }
}

template <
    typename NODETYPE1,
    typename NODETYPE2,
    typename NODETYPE3,
    typename NODETYPE4
>
void runMainMenu(
    LinkedList<NODETYPE1>& myLinkSecure,
    LinkedList<NODETYPE2>& myList,
    LinkedList<NODETYPE3>& Queue,
    LinkedList<NODETYPE4>& Stack,
    LinkSecureFile& myFile,
    LinkSecureHash& myHash
)
{
    bool AGAIN = true;

    do
    {
        showMainMenu();

        int choice = getValidatedChoice(1, 5);

        AGAIN = processMainMenu(
            choice,
            myLinkSecure,
            myList,
            Queue,
            Stack,
            myFile,
            myHash
        );

    } while (AGAIN);
}


// ============================================================
// LINKSECURE MENU
// ============================================================

void showLinkSecureMenu()
{
    cout << "\n========================================\n";
    cout << "             LINKSECURE MENU\n";
    cout << "========================================\n";
    cout << "1. Insert Security Event\n";
    cout << "2. Search Security Event by ID\n";
    cout << "3. Display Security Events\n";
    cout << "4. Delete Security Event by ID\n";
    cout << "5. Clear Security Events\n";
    cout << "6. Save Security Records\n";
    cout << "7. Load Security Records\n";
    cout << "8. Verify Event Integrity\n";
    cout << "9. Return to Main Menu\n";
    cout << "========================================\n";
}

void processLinkSecureMenu(
    int choice,
    LinkedList<LinkSecure>& myLinkSecure,
    LinkSecureFile& myFile,
    LinkSecureHash& myHash
)
{
    switch (choice)
    {
        case 1:
            createSecurityEvent(myLinkSecure, myHash);
            break;

        case 2:
            searchSecurityEvent(myLinkSecure);
            break;

        case 3:
            displayAll(myLinkSecure);
            break;

        case 4:
            deleteSecurityEvent(myLinkSecure, myHash);
            break;

        case 5:
            clearList(myLinkSecure);
            break;

        case 6:
            saveSecurityRecords(myLinkSecure, myFile);
            break;
        case 7:
            loadSecurityRecords(myLinkSecure, myFile, myHash);
            break;
        case 8:
            verifySecurityRecords(myLinkSecure, myHash);
            break;
        case 9:
            cout << "\nReturning to Main Menu...\n";
            break;
    }
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void runLinkSecureMenu(LinkedList<LinkSecure>& myLinkSecure, LinkSecureFile& myFile, LinkSecureHash& myHash)
{
    int choice;

    do
    {
        showLinkSecureMenu();
        choice = getValidatedChoice(1, 9);
        processLinkSecureMenu(choice, myLinkSecure, myFile, myHash);

    } while (choice != 9);
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void createSecurityEvent(LinkedList<LinkSecure>& myLinkSecure, LinkSecureHash& myHash)
{
    cout << "\n========== CREATE SECURITY EVENT ==========\n";

    int eventID;

    // Event IDs must be positive and unique.
    while (true)
    {
        eventID = getValidatedInteger(
            "Enter event ID (positive whole number): ",
            1,
            numeric_limits<int>::max()
        );

        LinkSecure existingEvent(eventID, "", "", "", 1, "");

        if (!myLinkSecure.search(existingEvent))
        {
            break;
        }

        cout << "\nThat event ID is already in use. Enter a unique ID.\n";
    }

    string eventType = getValidatedLine("Enter event type: ", 40);
    string sourceIP = getValidatedLine("Enter source IP address: ", 45);
    string description = getValidatedLine("Enter event description: ", 250);

    cout << "\nSeverity levels: 1 (Low) through 5 (Critical)\n";

    int severity = getValidatedInteger(
        "Enter severity (1-5): ",
        1,
        5
    );

    string timestamp = getValidatedLine("Enter timestamp: ", 30);

    LinkSecure newEvent(
        eventID,
        eventType,
        sourceIP,
        description,
        severity,
        timestamp
    );

    // Do not extend a chain that has already failed verification.
    if (!myHash.verifyChain(myLinkSecure))
    {
        cout << "\nIntegrity check failed. Event was not inserted.\n";
        return;
    }

    // Link the new event to the previous event before generating its checksum.
    string previousHash = "GENESIS";
    if (!myLinkSecure.isEmpty())
        previousHash = myLinkSecure.getAt(myLinkSecure.getSize()).getEventHash();

    newEvent.setPreviousHash(previousHash);
    newEvent.setEventHash(myHash.generateHash(newEvent));
    myLinkSecure.insertAtEnd(newEvent);

    cout << "\nSecurity event inserted successfully.\n";
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void searchSecurityEvent(LinkedList<LinkSecure>& myLinkSecure)
{
    if (myLinkSecure.isEmpty())
    {
        cout << "\nThere are no security events to search.\n";
        return;
    }

    int eventID = getValidatedInteger(
        "Enter event ID to search for: ",
        1,
        numeric_limits<int>::max()
    );

    LinkSecure searchKey(eventID, "", "", "", 1, "");

    if (myLinkSecure.search(searchKey))
    {
        cout << "\nSecurity event found:\n";
        cout << myLinkSecure.findFirst(searchKey) << "\n";
    }
    else
    {
        cout << "\nNo security event with that ID was found.\n";
    }
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void deleteSecurityEvent(LinkedList<LinkSecure>& myLinkSecure, LinkSecureHash& myHash)
{
    if (myLinkSecure.isEmpty())
    {
        cout << "\nThere are no security events to delete.\n";
        return;
    }

    // Verify the existing checksum chain before deleting.
    if (!myHash.verifyChain(myLinkSecure))
    {
        cout << "\nIntegrity verification failed.\n";
        cout << "No security events were deleted.\n";
        return;
    }

    int eventID = getValidatedInteger(
        "Enter event ID to delete: ",
        1,
        numeric_limits<int>::max()
    );

    LinkSecure deleteKey(eventID, "", "", "", 1, "");

    if (myLinkSecure.deleteByValue(deleteKey))
    {
        // Rebuild the checksum chain after deletion.
        string previousHash = "GENESIS";

        int size = myLinkSecure.getSize();

        for (int i = 1; i <= size; i++)
        {
            // Retrieve the first security event.
            LinkSecure event = myLinkSecure.getFirst();

            // Set the previous checksum.
            event.setPreviousHash(previousHash);

            // Generate the updated checksum.
            event.setEventHash(myHash.generateHash(event));

            // Remove the original event.
            myLinkSecure.deleteFromBeginning();

            // Insert the updated event at the end.
            myLinkSecure.insertAtEnd(event);

            // Store the checksum for the next event.
            previousHash = event.getEventHash();
        }

        cout << "\nSecurity event deleted successfully.\n";
        cout << "Checksum chain rebuilt successfully.\n";
    }
    else
    {
        cout << "\nNo security event with that ID was found.\n";
    }
}
// ============================================================
// LINKSECURE FILE HANDLING AND INTEGRITY VERIFICATION
// ============================================================

string getSecurityFileName()
{
    string fileName = getValidatedLine("Enter filename: ", 250);
    if (fileName.size() < 4 || fileName.substr(fileName.size() - 4) != ".txt")
        fileName += ".txt";
    return fileName;
}
///////////////////////////////////////////////////////////////////////////////////////////
void saveSecurityRecords(const LinkedList<LinkSecure>& myLinkSecure,LinkSecureFile& myFile)
{
    string fileName = getSecurityFileName();
    if (myFile.fileExists(fileName))
    {
        cout << "File already exists. 1. Overwrite  2. Cancel\n";
        if (getValidatedChoice(1, 2) != 1)
            return;
    }
    if (myFile.saveEvents(myLinkSecure, fileName))
        cout << "\nSecurity records saved to " << fileName << "\n";
    else
        cout << "\nUnable to save security records.\n";
}
///////////////////////////////////////////////////////////////////////////////////////////
void loadSecurityRecords(LinkedList<LinkSecure>& myLinkSecure,LinkSecureFile& myFile, LinkSecureHash& myHash)
{
    string fileName = getSecurityFileName();
    // Load into a temporary list to protect existing records on failure.
    LinkedList<LinkSecure> loadedEvents;
    if (!myFile.loadEvents(loadedEvents, fileName))
    {
        cout << "\nUnable to load records. Existing records retained.\n";
        return;
    }
    if (!myHash.verifyChain(loadedEvents))
    {
        cout << "\nLoaded records failed integrity verification. Existing records retained.\n";
        return;
    }
    if (!myLinkSecure.isEmpty())
    {
        cout << "Replace current records? 1. Yes  2. Cancel\n";
        if (getValidatedChoice(1, 2) != 1)
            return;
    }
    // Use existing list operations rather than assuming copy assignment exists.
    myLinkSecure.clear();
    const int size = loadedEvents.getSize();
    for (int i = 1; i <= size; ++i)
        myLinkSecure.insertAtEnd(loadedEvents.getAt(i));
    cout << "\nSecurity records loaded. Integrity verification passed.\n";
}
///////////////////////////////////////////////////////////////////////////////////////////
void verifySecurityRecords(const LinkedList<LinkSecure>& myLinkSecure,const LinkSecureHash& myHash)
{
    if (myLinkSecure.isEmpty())
    {
        cout << "\nThere are no security records to verify.\n";
        return;
    }
    if (myHash.verifyChain(myLinkSecure))
        cout << "\nSUCCESS: The checksum chain is valid.\n";
    else
        cout << "\nWARNING: Integrity verification failed. Records may have changed.\n";
}


// ============================================================
// LINKEDLIST MENU
// ============================================================

template <typename NODETYPE>
void showLinkedListMenu()
{
    cout << "\n========================================\n";
    cout << "             LINKEDLIST MENU\n";
    cout << "========================================\n";
    cout << "1. Insertion\n";
    cout << "2. Deletion\n";
    cout << "3. Traversal\n";
    cout << "4. Search\n";
    cout << "5. Information / Utilities\n";
    cout << "6. Circular Linked List\n";
    cout << "7. Clear List\n";
    cout << "8. Return to Main Menu\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processLinkedListMenu(int choice, LinkedList<NODETYPE>& myList)
{
    switch (choice)
    {
        case 1: runInsertionMenu(myList); break;
        case 2: runDeletionMenu(myList); break;
        case 3: runTraversalMenu(myList); break;
        case 4: runSearchMenu(myList); break;
        case 5: runInformationMenu(myList); break;
        case 6: runCircularMenu(myList); break;
        case 7: clearList(myList); break;
        case 8: cout << "\nReturning to Main Menu...\n"; break;
    }
}

template <typename NODETYPE>
void runLinkedListMenu(LinkedList<NODETYPE>& myList)
{
    int choice;

    do
    {
        showLinkedListMenu<NODETYPE>();
        choice = getValidatedChoice(1, 8);
        processLinkedListMenu(choice, myList);

    } while (choice != 8);
}


// ============================================================
// INSERTION MENU
// ============================================================

template <typename NODETYPE>
void showInsertionMenu()
{
    cout << "\n========================================\n";
    cout << "              INSERTION MENU\n";
    cout << "========================================\n";
    cout << "1. Insert at Beginning\n";
    cout << "2. Insert at End\n";
    cout << "3. Insert at Position\n";
    cout << "4. Insert Before a Value\n";
    cout << "5. Insert After a Value\n";
    cout << "6. Insert in Sorted Order\n";
    cout << "7. Return\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processInsertionMenu(int choice, LinkedList<NODETYPE>& myList)
{
    switch (choice)
    {
        case 1: insertAtBeginning(myList); break;
        case 2: insertAtEnd(myList); break;
        case 3: insertAtPosition(myList); break;
        case 4: insertBefore(myList); break;
        case 5: insertAfter(myList); break;
        case 6: insertSorted(myList); break;
        case 7: cout << "\nReturning...\n"; break;
    }
}

template <typename NODETYPE>
void runInsertionMenu(LinkedList<NODETYPE>& myList)
{
    int choice;

    do
    {
        showInsertionMenu<NODETYPE>();
        choice = getValidatedChoice(1, 7);
        processInsertionMenu(choice, myList);

    } while (choice != 7);
}


// ============================================================
// DELETION MENU
// ============================================================

template <typename NODETYPE>
void showDeletionMenu()
{
    cout << "\n========================================\n";
    cout << "               DELETION MENU\n";
    cout << "========================================\n";
    cout << "1. Delete from Beginning\n";
    cout << "2. Delete from End\n";
    cout << "3. Delete by Value\n";
    cout << "4. Delete by Position\n";
    cout << "5. Delete All Occurrences\n";
    cout << "6. Delete Duplicates\n";
    cout << "7. Return\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processDeletionMenu(int choice, LinkedList<NODETYPE>& myList)
{
    switch (choice)
    {
        case 1: deleteFromBeginning(myList); break;
        case 2: deleteFromEnd(myList); break;
        case 3: deleteByValue(myList); break;
        case 4: deleteByPosition(myList); break;
        case 5: deleteAllOccurrences(myList); break;
        case 6: deleteDuplicates(myList); break;
        case 7: cout << "\nReturning...\n"; break;
    }
}

template <typename NODETYPE>
void runDeletionMenu(LinkedList<NODETYPE>& myList)
{
    int choice;

    do
    {
        showDeletionMenu<NODETYPE>();
        choice = getValidatedChoice(1, 7);
        processDeletionMenu(choice, myList);

    } while (choice != 7);
}


// ============================================================
// TRAVERSAL MENU
// ============================================================

template <typename NODETYPE>
void showTraversalMenu()
{
    cout << "\n========================================\n";
    cout << "              TRAVERSAL MENU\n";
    cout << "========================================\n";
    cout << "1. Display All\n";
    cout << "2. Display in Reverse\n";
    cout << "3. Reverse the List\n";
    cout << "4. Display Even Positions\n";
    cout << "5. Display Odd Positions\n";
    cout << "6. Return\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processTraversalMenu(int choice, LinkedList<NODETYPE>& myList)
{
    switch (choice)
    {
        case 1: displayAll(myList); break;
        case 2: displayReverse(myList); break;
        case 3: reverseList(myList); break;
        case 4: displayEvenPositions(myList); break;
        case 5: displayOddPositions(myList); break;
        case 6: cout << "\nReturning...\n"; break;
    }
}

template <typename NODETYPE>
void runTraversalMenu(LinkedList<NODETYPE>& myList)
{
    int choice;

    do
    {
        showTraversalMenu<NODETYPE>();
        choice = getValidatedChoice(1, 6);
        processTraversalMenu(choice, myList);

    } while (choice != 6);
}


// ============================================================
// SEARCH MENU
// ============================================================

template <typename NODETYPE>
void showSearchMenu()
{
    cout << "\n========================================\n";
    cout << "                SEARCH MENU\n";
    cout << "========================================\n";
    cout << "1. Search for a Value\n";
    cout << "2. Find First Occurrence\n";
    cout << "3. Return\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processSearchMenu(int choice, LinkedList<NODETYPE>& myList)
{
    switch (choice)
    {
        case 1: searchList(myList); break;
        case 2: findFirstValue(myList); break;
        case 3: cout << "\nReturning...\n"; break;
    }
}

template <typename NODETYPE>
void runSearchMenu(LinkedList<NODETYPE>& myList)
{
    int choice;

    do
    {
        showSearchMenu<NODETYPE>();
        choice = getValidatedChoice(1, 3);
        processSearchMenu(choice, myList);

    } while (choice != 3);
}


// ============================================================
// INFORMATION / UTILITIES MENU
// ============================================================

template <typename NODETYPE>
void showInformationMenu()
{
    cout << "\n========================================\n";
    cout << "          INFORMATION / UTILITIES\n";
    cout << "========================================\n";
    cout << "1. Display List Information\n";
    cout << "2. Return\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processInformationMenu(int choice, LinkedList<NODETYPE>& myList)
{
    switch (choice)
    {
        case 1: displayInformation(myList); break;
        case 2: cout << "\nReturning...\n"; break;
    }
}

template <typename NODETYPE>
void runInformationMenu(LinkedList<NODETYPE>& myList)
{
    int choice;

    do
    {
        showInformationMenu<NODETYPE>();
        choice = getValidatedChoice(1, 2);
        processInformationMenu(choice, myList);

    } while (choice != 2);
}


// ============================================================
// CIRCULAR LINKED LIST MENU
// ============================================================

template <typename NODETYPE>
void showCircularMenu()
{
    cout << "\n========================================\n";
    cout << "        CIRCULAR LINKED LIST MENU\n";
    cout << "========================================\n";
    cout << "1. Check for a Cycle\n";
    cout << "2. Check if List is Circular\n";
    cout << "3. Make List Circular\n";
    cout << "4. Disconnect Circular List\n";
    cout << "5. Reverse Circular List\n";
    cout << "6. Rotate Head\n";
    cout << "7. Clear Circular List\n";
    cout << "8. Return\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processCircularMenu(int choice, LinkedList<NODETYPE>& myList)
{
    switch (choice)
    {
        case 1:
            cout << (myList.hasCycle()
                ? "\nA cycle was detected.\n"
                : "\nNo cycle was detected.\n");
            break;

        case 2:
            cout << (myList.isCircular()
                ? "\nThe list is circular.\n"
                : "\nThe list is not circular.\n");
            break;

        case 3:
            if (myList.makeCircular())
                cout << "\nThe list is now circular.\n";
            else
                cout << "\nUnable to make the list circular. It may be empty or already circular.\n";
            break;

        case 4:
            if (myList.disconnectCircular())
                cout << "\nThe circular connection was disconnected.\n";
            else
                cout << "\nThe list did not contain a cycle.\n";
            break;

        case 5:
            if (myList.reverseCircular())
                cout << "\nThe circular list was reversed.\n";
            else
                cout << "\nThe list must be circular to reverse it.\n";
            break;

        case 6:
            if (myList.rotateHead())
                cout << "\nThe head was rotated.\n";
            else
                cout << "\nThe list must be circular to rotate the head.\n";
            break;

        case 7:
            myList.clearCircular();
            cout << "\nCircular list cleared.\n";
            break;

        case 8:
            cout << "\nReturning...\n";
            break;
    }
}

template <typename NODETYPE>
void runCircularMenu(LinkedList<NODETYPE>& myList)
{
    int choice;

    do
    {
        showCircularMenu<NODETYPE>();
        choice = getValidatedChoice(1, 8);
        processCircularMenu(choice, myList);

    } while (choice != 8);
}


// ============================================================
// PRIORITY QUEUE MENU
// ============================================================

template <typename NODETYPE>
void showPriorityQueueMenu()
{
    cout << "\n========================================\n";
    cout << "           PRIORITY QUEUE MENU\n";
    cout << "========================================\n";
    cout << "1. Enqueue (Sorted Insertion)\n";
    cout << "2. Dequeue (Remove Front)\n";
    cout << "3. Display Queue\n";
    cout << "4. Check if Empty\n";
    cout << "5. Clear Queue\n";
    cout << "6. Return to Main Menu\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processPriorityQueueMenu(int choice, LinkedList<NODETYPE>& Queue)
{
    switch (choice)
    {
        case 1: insertSorted(Queue); break;
        case 2: deleteFromBeginning(Queue); break;
        case 3: displayAll(Queue); break;

        case 4:
            cout << (Queue.isEmpty()
                ? "\nThe Priority Queue is empty.\n"
                : "\nThe Priority Queue is not empty.\n");
            break;

        case 5: clearList(Queue); break;
        case 6: cout << "\nReturning to Main Menu...\n"; break;
    }
}

template <typename NODETYPE>
void runPriorityQueueMenu(LinkedList<NODETYPE>& Queue)
{
    int choice;

    do
    {
        showPriorityQueueMenu<NODETYPE>();
        choice = getValidatedChoice(1, 6);
        processPriorityQueueMenu(choice, Queue);

    } while (choice != 6);
}


// ============================================================
// STACK MENU
// ============================================================

template <typename NODETYPE>
void showStackMenu()
{
    cout << "\n========================================\n";
    cout << "                 STACK MENU\n";
    cout << "========================================\n";
    cout << "1. Push\n";
    cout << "2. Pop\n";
    cout << "3. Display Stack\n";
    cout << "4. Check if Empty\n";
    cout << "5. Clear Stack\n";
    cout << "6. Return to Main Menu\n";
    cout << "========================================\n";
}

template <typename NODETYPE>
void processStackMenu(int choice, LinkedList<NODETYPE>& Stack)
{
    switch (choice)
    {
        case 1: insertAtBeginning(Stack); break;
        case 2: deleteFromBeginning(Stack); break;
        case 3: displayAll(Stack); break;

        case 4:
            cout << (Stack.isEmpty()
                ? "\nThe Stack is empty.\n"
                : "\nThe Stack is not empty.\n");
            break;

        case 5: clearList(Stack); break;
        case 6: cout << "\nReturning to Main Menu...\n"; break;
    }
}

template <typename NODETYPE>
void runStackMenu(LinkedList<NODETYPE>& Stack)
{
    int choice;

    do
    {
        showStackMenu<NODETYPE>();
        choice = getValidatedChoice(1, 6);
        processStackMenu(choice, Stack);

    } while (choice != 6);
}


// ============================================================
// VALIDATED INTEGER INPUT WITH A CUSTOM PROMPT
// ============================================================

int getValidatedInteger(
    const string& prompt,
    int minimum,
    int maximum
)
{
    int value;

    while (true)
    {
        cout << prompt;
        cin >> value;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            cout << "\nInvalid input. Please enter a whole number.\n";
            continue;
        }

        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );

        if (value < minimum || value > maximum)
        {
            cout << "\nValue must be between "
                 << minimum << " and " << maximum << ".\n";
            continue;
        }

        return value;
    }
}

// ============================================================
// VALIDATED STRING INPUT
// ============================================================

string getValidatedLine(const string& prompt, size_t maximumLength)
{
    string value;

    while (true)
    {
        cout << prompt;
        getline(cin, value);

        if (value.empty())
        {
            cout << "\nInput cannot be empty. Please try again.\n";
            continue;
        }

        if (value.length() > maximumLength)
        {
            cout << "\nInput is too long. Maximum length is "
                 << maximumLength << " characters.\n";
            continue;
        }

        return value;
    }
}


// ============================================================
// INPUT VALIDATION
// ============================================================

int getValidatedChoice(int minimum, int maximum)
{
    int choice;

    while (true)
    {
        cout << "\nEnter your choice: ";

        cin >> choice;

        if (cin.fail())
        {
            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            cout << "\nInvalid input. Please enter a number.\n";

            continue;
        }

        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );

        if (choice < minimum || choice > maximum)
        {
            cout << "\nInvalid choice.\n";

            cout << "Please enter a number between "
                 << minimum << " and " << maximum << ".\n";

            continue;
        }

        return choice;
    }
}


// ------------------------------------------------------------
// Templated Numeric Input
// ------------------------------------------------------------

template <typename NODETYPE>
NODETYPE getNumericInput(const string& prompt)
{
    NODETYPE value;

    while (true)
    {
        cout << prompt;

        cin >> value;

        if (cin.fail())
        {
            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            cout << "\nInvalid input. Try again.\n";

            continue;
        }

        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );

        return value;
    }
}


// ============================================================
// INSERTION FUNCTIONS
// ============================================================

template <typename NODETYPE>
void insertAtBeginning(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the value to insert: "
    );

    myList.insertAtBeginning(value);

    cout << "\nValue inserted at the beginning.\n";
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void insertAtEnd(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the value to insert: "
    );

    myList.insertAtEnd(value);

    cout << "\nValue inserted at the end.\n";
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void insertAtPosition(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    int position;

    value = getNumericInput<NODETYPE>(
        "Enter the value to insert: "
    );

    position = getNumericInput<int>(
        "Enter the position: "
    );

    myList.insertAtPosition(value, position);
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void insertBefore(LinkedList<NODETYPE>& myList)
{
    NODETYPE target;

    NODETYPE value;

    target = getNumericInput<NODETYPE>(
        "Enter the existing value: "
    );

    value = getNumericInput<NODETYPE>(
        "Enter the new value: "
    );

    myList.insertBefore(target, value);
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void insertAfter(LinkedList<NODETYPE>& myList)
{
    NODETYPE target;

    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the new value: "
    );

    target = getNumericInput<NODETYPE>(
        "Enter the existing value to insert after: "
    );

    myList.insertAfter(value, target);
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void insertSorted(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the value to insert: "
    );

    myList.insertSorted(value);

    cout << "\nValue inserted in sorted order.\n";
}


// ============================================================
// DELETION FUNCTIONS
// ============================================================

template <typename NODETYPE>
void deleteFromBeginning(LinkedList<NODETYPE>& myList)
{
    if (myList.deleteFromBeginning())
    {
        cout << "\nFirst node deleted successfully.\n";
    }
    else
    {
        cout << "\nThe list is empty.\n";
    }
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void deleteFromEnd(LinkedList<NODETYPE>& myList)
{
    if (myList.deleteFromEnd())
    {
        cout << "\nLast node deleted successfully.\n";
    }
    else
    {
        cout << "\nThe list is empty.\n";
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
void deleteByValue(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the value to delete: "
    );

    if (myList.deleteByValue(value))
    {
        cout << "\nValue deleted successfully.\n";
    }
    else
    {
        cout << "\nValue was not found.\n";
    }
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void deleteByPosition(LinkedList<NODETYPE>& myList)
{
    int position;

    position = getNumericInput<int>(
        "Enter the position to delete: "
    );

    if (myList.deleteByPosition(position))
    {
        cout << "\nNode deleted successfully.\n";
    }
    else
    {
        cout << "\nUnable to delete at that position.\n";
    }
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void deleteAllOccurrences(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the value to remove all occurrences of: "
    );

    if (myList.deleteAllOccurrences(value))
    {
        cout << "\nAll matching values were deleted.\n";
    }
    else
    {
        cout << "\nNo matching values were found.\n";
    }
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void deleteDuplicates(LinkedList<NODETYPE>& myList)
{
    if (myList.deleteDuplicates())
    {
        cout << "\nDuplicates were removed.\n";
    }
    else
    {
        cout << "\nNo duplicates were removed.\n";
    }
}


// ============================================================
// SEARCH FUNCTIONS
// ============================================================

template <typename NODETYPE>
void searchList(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the value to search for: "
    );

    if (myList.search(value))
    {
        cout << "\nValue was found in the list.\n";
    }
    else
    {
        cout << "\nValue was not found.\n";
    }
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void findFirstValue(LinkedList<NODETYPE>& myList)
{
    NODETYPE value;

    value = getNumericInput<NODETYPE>(
        "Enter the value to find: "
    );

    if (myList.search(value))
    {
        cout << "\nThe value exists in the list.\n";

        cout << "First occurrence value: "
             << myList.findFirst(value)
             << "\n";
    }
    else
    {
        cout << "\nValue was not found.\n";
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
// ============================================================
// TRAVERSAL FUNCTIONS
// ============================================================

template <typename NODETYPE>
void displayAll(LinkedList<NODETYPE>& myList)
{
    if (myList.isEmpty())
    {
        cout << "\nThe list is empty.\n";

        return;
    }

    cout << "\nList contents:\n";

    myList.displayAll();
}

///////////////////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
void displayReverse(LinkedList<NODETYPE>& myList)
{
    if (myList.isEmpty())
    {
        cout << "\nThe list is empty.\n";

        return;
    }

    cout << "\nList in reverse order:\n";

    myList.displayReverse();
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void reverseList(LinkedList<NODETYPE>& myList)
{
    if (myList.isEmpty())
    {
        cout << "\nThe list is empty.\n";

        return;
    }

    myList.reverseList();

    cout << "\nThe list has been reversed.\n";

    myList.displayAll();
}
///////////////////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void displayEvenPositions(LinkedList<NODETYPE>& myList)
{
    if (myList.isEmpty())
    {
        cout << "\nThe list is empty.\n";

        return;
    }

    cout << "\nValues at even positions:\n";

    myList.displayEvenPositions();
}

///////////////////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
void displayOddPositions(LinkedList<NODETYPE>& myList)
{
    if (myList.isEmpty())
    {
        cout << "\nThe list is empty.\n";

        return;
    }

    cout << "\nValues at odd positions:\n";

    myList.displayOddPositions();
}


// ============================================================
// INFORMATION / UTILITIES
// ============================================================

template <typename NODETYPE>
void displayInformation(LinkedList<NODETYPE>& myList)
{
    if (myList.isEmpty())
    {
        cout << "\nThe list is empty.\n";

        return;
    }

    cout << "\n========================================\n";
    cout << "          LINKEDLIST INFORMATION\n";
    cout << "========================================\n";

    cout << "List Size: "
         << myList.getSize()
         << "\n";

    cout << "First Value: "
         << myList.getFirst()
         << "\n";

    cout << "Middle Value: "
         << myList.findMiddle()
         << "\n";

    if (myList.isSorted())
    {
        cout << "Sorted: Yes\n";
    }
    else
    {
        cout << "Sorted: No\n";
    }

    if (myList.isCircular())
    {
        cout << "Circular: Yes\n";
    }
    else
    {
        cout << "Circular: No\n";
    }

    cout << "========================================\n";
}


// ============================================================
// CLEAR LIST
// ============================================================

template <typename NODETYPE>
void clearList(LinkedList<NODETYPE>& myList)
{
    if (myList.isEmpty())
    {
        cout << "\nThe list is already empty.\n";

        return;
    }

    myList.clear();

    cout << "\nThe list has been cleared.\n";
}


// ============================================================
// END OF MAINTEST.CPP
// ============================================================


