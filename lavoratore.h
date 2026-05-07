/*! \file lavoratore.h
    \brief Declaration of the class lavoratore
	\author Mattia Vincentelli
*/

#include <iostream>
#include "badge.h"
#ifndef LAVORATORE_H
#define LAVORATORE_H



using namespace std;

/// @class lavoratore
/// @brief to manage a generico object with a lavoratore
class lavoratore
{
private:

    badge bad;
    string nome;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    lavoratore();
    lavoratore(badge badge, string* nome);
    lavoratore(const lavoratore &r);

    ~lavoratore();
    /// @}


    /// @name OPERATORS
    /// @{
    lavoratore& operator=(const lavoratore &r);
    bool operator==(const lavoratore &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const lavoratore &r);
    void Reset();
    /// @}

    /// @name SETTERS/GETTERS
    /// @{
    char* getNOME();
    /// @}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif