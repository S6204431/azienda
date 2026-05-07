/*! \file rilevatore.h
    \brief Declaration of the class rilevatore
	\author Mattia Vincentelli
*/
#include <iostream>
#ifndef rilevatore_H
#define rilevatore_H



using namespace std;

/// @class rilevatore
/// @brief to manage a generico object with a rilevatore
class rilevatore
{
private:

    float freq;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    rilevatore();
    rilevatore(float freq);
    rilevatore(const rilevatore &r);

    ~rilevatore();
    /// @}


    /// @name OPERATORS
    /// @{
    rilevatore& operator=(const rilevatore &r);
    bool operator==(const rilevatore &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const rilevatore &r);
    void Reset();
    /// @}

    /// @name SETTERS/GETTERS
    /// @{
    void setFREQUENCY(float freq);
    float getFREQUENCY();
    /// @}


    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif