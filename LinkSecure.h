#ifndef LINKSECURE_H
#define LINKSECURE_H

#include <iostream>
#include <string>
using namespace std;

class LinkSecure
{
public:
    LinkSecure();

    LinkSecure(
        int eventID,
        string eventType,
        string sourceIP,
        string description,
        int severity,
        string timestamp
    );

    // Getters
    int getEventID() const;
    string getEventType() const;
    string getSourceIP() const;
    string getDescription() const;
    int getSeverity() const;
    string getTimestamp() const;
    string getEventHash() const;
    string getPreviousHash() const;
    string getStatus() const;

    // Setters
    void setEventID(int eventID);
    void setEventType(string eventType);
    void setSourceIP(string sourceIP);
    void setDescription(string description);
    void setSeverity(int severity);
    void setTimestamp(string timestamp);
    void setEventHash(string eventHash);
    void setPreviousHash(string previousHash);
    void setStatus(string status);

    // Used by LinkedList::displayAll() and value-based operations.
    friend ostream& operator<<(ostream& output, const LinkSecure& event);
    friend bool operator==(const LinkSecure& first, const LinkSecure& second);
friend bool operator!=(const LinkSecure& first, const LinkSecure& second);
private:
    int eventID;
    string eventType;
    string sourceIP;
    string description;
    int severity;
    string timestamp;
    string eventHash;
    string previousHash;
    string status;
};

#endif

