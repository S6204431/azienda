/*! \file ril_fumo.h
    \brief Declaration of the class ril_fumo
	\author Alessandro Passaggio
*/
#include "rilevatore.h"
#ifndef ril_fumo_H
#define ril_fumo_H



using namespace std;

/// @class ril_fumo
/// @brief to manage a generico object with a ril_fumo
class ril_fumo : public rilevatore
{
private:

    bool fumo;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    ril_fumo();
    ril_fumo(int id, float target);
    ril_fumo(const ril_fumo &r);

    ~ril_fumo();
    /// @}


    /// @name OPERATORS
    /// @{
    ril_fumo& operator=(const ril_fumo &r);
    bool operator==(const ril_fumo &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const ril_fumo &r);
    void Reset();
    /// @}

    /// @name SETTERS/GETTERS
    /// @{
    bool getFUMO();
    
    /// @}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif