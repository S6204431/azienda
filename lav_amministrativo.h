/*! \file lav_amministrativo.h
    \brief Declaration of the class lav_amministrativo
	\author Alessandro Passaggio
*/
#include "lavoratore.h"
#ifndef lav_amministrativo_H
#define lav_amministrativo_H



using namespace std;

/// @class lav_amministrativo
/// @brief to manage a generico object with a lav_amministrativo
class lav_amministrativo : public lavoratore
{
private:

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    lav_amministrativo();
    lav_amministrativo(int id, float target);
    lav_amministrativo(const lav_amministrativo &r);

    ~lav_amministrativo();
    /// @}


    /// @name OPERATORS
    /// @{
    lav_amministrativo& operator=(const lav_amministrativo &r);
    bool operator==(const lav_amministrativo &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const lav_amministrativo &r);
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