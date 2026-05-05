/*! \file stanza.h
    \brief Declaration of the class stanza
	\author Mattia Vincentelli
*/
#include "badge.h"
#ifndef STANZA_H
#define STANZA_H



using namespace std;

/// @class stanza
/// @brief to manage a generico object with a stanza
class stanza
{
private:

    int id_stanza;
    float target;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    stanza();
    stanza(int id, float target);
    stanza(const stanza &r);

    ~stanza();
    /// @}


    /// @name OPERATORS
    /// @{
    stanza& operator=(const stanza &r);
    bool operator==(const stanza &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const stanza &r);
    void Reset();
    /// @}


    /// @name access management
    ///@{
    virtual bool accesso(badge x) = 0; 
    ///@}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif