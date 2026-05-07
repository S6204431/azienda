/*! \file ril_temoperatura.h
    \brief Declaration of the class ril_temoperatura
	\author Alessandro Passaggio
*/
#include "rilevatore.h"
#ifndef ril_temperatura_H
#define ril_temperatura_H



using namespace std;

/// @class ril_temperatura
/// @brief to manage a generico object with a ril_temperatura
class ril_temperatura : public rilevatore
{
private:

    float temperatura;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    ril_temperatura();
    ril_temperatura(int id, float target);
    ril_temperatura(const ril_temperatura &r);

    ~ril_temperatura();
    /// @}


    /// @name OPERATORS
    /// @{
    ril_temperatura& operator=(const ril_temperatura &r);
    bool operator==(const ril_temperatura &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const ril_temperatura &r);
    void Reset();
    /// @}

    /// @name SETTERS/GETTERS
    /// @{
    float getCelsius();
    /// @}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif