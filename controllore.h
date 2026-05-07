/*! \file controllore.h
    \brief Declaration of the class controllore
	\author Mattia Vincentelli
*/
#include <iostream>
#ifndef controllore_H
#define controllore_H



using namespace std;

/// @class controllore
/// @brief to manage a generico object with a controllore
class controllore
{
private:

    bool attivazione;
    bool stato;
    bool disattivazione;
    float target;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    controllore();
    controllore(bool attivazione, bool stato, bool disattivazione, float target);
    controllore(const controllore &r);

    ~controllore();
    /// @}


    /// @name OPERATORS
    /// @{
    controllore& operator=(const controllore &r);
    bool operator==(const controllore &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const controllore &r);
    void Reset();
    /// @}

    /// @name SETTERS
    /// @{
    void ATTIVA();
    void DISATTIVA();
    bool getSTATO();
    void setTarget(float target);
    /// @}


    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif