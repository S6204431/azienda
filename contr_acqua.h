/*! \file contr_acqua.h
    \brief Declaration of the class contr_acqua
	\author Alessandro Passaggio
*/
#include "controllore.h"
#ifndef contr_acqua_H
#define contr_acqua_H



using namespace std;

/// @class contr_acqua
/// @brief to manage a generico object with a contr_acqua
class contr_acqua : public controllore
{
private:

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    contr_acqua();
    contr_acqua(bool attivazione, bool stato, bool disattivazione, float target);
    contr_acqua(const contr_acqua &r);

    ~contr_acqua();
    /// @}


    /// @name OPERATORS
    /// @{
    contr_acqua& operator=(const contr_acqua &r);
    bool operator==(const contr_acqua &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const contr_acqua &r);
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