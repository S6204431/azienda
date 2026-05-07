/*! \file ril_umidita.h
    \brief Declaration of the class ril_umidita
	\author Alessandro Passaggio
*/
#include "rilevatore.h"
#ifndef ril_umidita_H
#define ril_umidita_H



using namespace std;

/// @class ril_umidita
/// @brief to manage a generico object with a ril_umidita
class ril_umidita : public rilevatore
{
private:

    float umidita;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    ril_umidita();
    ril_umidita(int id, float target);
    ril_umidita(const ril_umidita &r);

    ~ril_umidita();
    /// @}


    /// @name OPERATORS
    /// @{
    ril_umidita& operator=(const ril_umidita &r);
    bool operator==(const ril_umidita &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const ril_umidita &r);
    void Reset();
    /// @}

    /// @name SETTERS/GETTERS
    /// @{
    float getUmidity();
    /// @}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif