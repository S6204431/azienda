/*! \file lav_tecnico.h
    \brief Declaration of the class lav_tecnico
	\author Alessandro Passaggio
*/
#include "lavoratore.h"
#ifndef lav_tecnico_H
#define lav_tecnico_H



using namespace std;

/// @class lav_tecnico
/// @brief to manage a generico object with a lav_tecnico
class lav_tecnico : public lavoratore
{
private:

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    lav_tecnico();
    lav_tecnico(int id, float target);
    lav_tecnico(const lav_tecnico &r);

    ~lav_tecnico();
    /// @}


    /// @name OPERATORS
    /// @{
    lav_tecnico& operator=(const lav_tecnico &r);
    bool operator==(const lav_tecnico &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const lav_tecnico &r);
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