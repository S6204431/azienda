/*! \file contr_antincendio.h
    \brief Declaration of the class contr_antincendio
	\author Alessandro Passaggio
*/
#include "controllore.h"
#ifndef contr_antincendio_H
#define contr_antincendio_H



using namespace std;

/// @class contr_antincendio
/// @brief to manage a generico object with a contr_antincendio
class contr_antincendio : public controllore
{
private:

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    contr_antincendio();
    contr_antincendio(bool attivazione, bool stato, bool disattivazione, float target);
    contr_antincendio(const contr_antincendio &r);

    ~contr_antincendio();
    /// @}


    /// @name OPERATORS
    /// @{
    contr_antincendio& operator=(const contr_antincendio &r);
    bool operator==(const contr_antincendio &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const contr_antincendio &r);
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