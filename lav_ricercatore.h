/*! \file lav_ricercatore.h
    \brief Declaration of the class lav_ricercatore
	\author Alessandro Passaggio
*/
#include "lavoratore.h"
#ifndef lav_ricercatore_H
#define lav_ricercatore_H



using namespace std;

/// @class lav_ricercatore
/// @brief to manage a generico object with a lav_ricercatore
class lav_ricercatore : public lavoratore
{
private:

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    lav_ricercatore();
    lav_ricercatore(int id, float target);
    lav_ricercatore(const lav_ricercatore &r);

    ~lav_ricercatore();
    /// @}


    /// @name OPERATORS
    /// @{
    lav_ricercatore& operator=(const lav_ricercatore &r);
    bool operator==(const lav_ricercatore &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const lav_ricercatore &r);
    void Reset();
    /// @}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif