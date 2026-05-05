/*! \file stanza_ufficio.h
    \brief Declaration of the class stanza_ufficio
	\author Alessandro Passaggio
*/
#include "stanza.h"
#include "ril_fumo.h"
#include "ril_temperatura.h"
#include "ril_umidita.h"
#include "contr_acqua.h"
#include "contr_antincendio.h"
#include "contr_condizionamento.h"
#include "badge.h"
#ifndef stanza_ufficio_H
#define stanza_ufficio_H



using namespace std;

/// @class stanza_ufficio
/// @brief to manage a generico object with a stanza_ufficio
class stanza_ufficio : public stanza
{
private:

    ril_fumo fumo;
    ril_temperatura termometro;
    contr_antincendio antincendio;
    contr_acqua erogatore;
    contr_condizionamento condizionatore;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    stanza_ufficio();
    stanza_ufficio(int id, float target);
    stanza_ufficio(const stanza_ufficio &r);

    ~stanza_ufficio();
    /// @}


    /// @name OPERATORS
    /// @{
    stanza_ufficio& operator=(const stanza_ufficio &r);
    bool operator==(const stanza_ufficio &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const stanza_ufficio &r);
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