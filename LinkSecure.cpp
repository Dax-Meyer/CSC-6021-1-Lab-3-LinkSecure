#include "LinkSecure.h"

/////////////////////////////////////////////////////////////////////////////
// Default Constructor
/////////////////////////////////////////////////////////////////////////////

LinkSecure::LinkSecure()
{
    eventID = 0;
    eventType = "Unknown";
    sourceIP = "Unknown";
    description = "No description";
    severity = 1;
    timestamp = "Unknown";
    eventHash = "";
    previousHash = "";
    status = "New";
}

/////////////////////////////////////////////////////////////////////////////
// Parameterized Constructor
/////////////////////////////////////////////////////////////////////////////

LinkSecure::LinkSecure(
    int eventID,
    string eventType,
    string sourceIP,
    string description,
    int severity,
    string timestamp
)
{
    this->eventID = eventID;
    this->eventType = eventType;
    this->sourceIP = sourceIP;
    this->description = description;
    setSeverity(severity);
    this->timestamp = timestamp;

    eventHash = "";
    previousHash = "";
    status = "New";
}

/////////////////////////////////////////////////////////////////////////////
// Getters
/////////////////////////////////////////////////////////////////////////////

int LinkSecure::getEventID() const { return eventID; }
string LinkSecure::getEventType() const { return eventType; }
string LinkSecure::getSourceIP() const { return sourceIP; }
string LinkSecure::getDescription() const { return description; }
int LinkSecure::getSeverity() const { return severity; }
string LinkSecure::getTimestamp() const { return timestamp; }
string LinkSecure::getEventHash() const { return eventHash; }
string LinkSecure::getPreviousHash() const { return previousHash; }
string LinkSecure::getStatus() const { return status; }

/////////////////////////////////////////////////////////////////////////////
// Setters
/////////////////////////////////////////////////////////////////////////////

void LinkSecure::setEventID(int eventID)
{
    this->eventID = eventID;
}

void LinkSecure::setEventType(string eventType)
{
    this->eventType = eventType;
}

void LinkSecure::setSourceIP(string sourceIP)
{
    this->sourceIP = sourceIP;
}

void LinkSecure::setDescription(string description)
{
    this->description = description;
}

void LinkSecure::setSeverity(int severity)
{
    if (severity >= 1 && severity <= 5)
    {
        this->severity = severity;
    }
}

void LinkSecure::setTimestamp(string timestamp)
{
    this->timestamp = timestamp;
}

void LinkSecure::setEventHash(string eventHash)
{
    this->eventHash = eventHash;
}

void LinkSecure::setPreviousHash(string previousHash)
{
    this->previousHash = previousHash;
}

void LinkSecure::setStatus(string status)
{
    this->status = status;
}

/////////////////////////////////////////////////////////////////////////////
// Overloaded Output Operator
/////////////////////////////////////////////////////////////////////////////

ostream& operator<<(ostream& output, const LinkSecure& event)
{
    output << "\n----------------------------------------\n";
    output << "Security Event ID: " << event.eventID << "\n";
    output << "Event Type:        " << event.eventType << "\n";
    output << "Source IP:         " << event.sourceIP << "\n";
    output << "Description:       " << event.description << "\n";
    output << "Severity:          " << event.severity << "\n";
    output << "Timestamp:         " << event.timestamp << "\n";
    output << "Status:            " << event.status << "\n";
    output << "----------------------------------------\n";

    return output;
}

/////////////////////////////////////////////////////////////////////////////
// Equality Operator
// The event ID uniquely identifies an event for list search/deletion.
// Make sure your LinkedList methods compare values with operator==.
// Duplicate event IDs should be rejected by the application if IDs must
// remain unique.
/////////////////////////////////////////////////////////////////////////////

bool operator==(const LinkSecure& first, const LinkSecure& second)
{
    return first.eventID == second.eventID;
}
bool operator!=(const LinkSecure& first, const LinkSecure& second)
{
    return !(first == second);
}
