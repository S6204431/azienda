/*! \file stanze_neutre.h
    \brief Declaration of the class stanze_neutre
	\author Mattia Vincentelli
*/
#include "stanza.h"
#include "rilevatore.h"
#include "ril_fumo.h"
#include "ril_temperatura.h"
#include "ril_umidita.h"
#include "contr_acqua.h"
#include "contr_antincendio.h"
#include "contr_condizionamento.h"
#include "badge.h"
#ifndef stanze_neutre_H
#define stanze_neutre_H



using namespace std;

/// @class stanze_neutre
/// @brief to manage a generico object with a stanze_neutre
class stanze_neutre : public stanza
{
private:

    ril_fumo fumo;
    contr_antincendio antincendio;
    contr_acqua erogatore;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    stanze_neutre();
    stanze_neutre(int id, float target);
    stanze_neutre(const stanze_neutre &r);

    ~stanze_neutre();
    /// @}


    /// @name OPERATORS
    /// @{
    stanze_neutre& operator=(const stanze_neutre &r);
    bool operator==(const stanze_neutre &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const stanze_neutre &r);
    void Reset();
    /// @}


    /// @name access management
    ///@{
    virtual bool accesso(badge x) = 0; 
    ///@}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif