/*! \file stanza_storage.h
    \brief Declaration of the class stanza_storage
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
#ifndef stanza_storage_H
#define stanza_storage_H



using namespace std;

/// @class stanza_storage
/// @brief to manage a generico object with a stanza_storage
class stanza_storage : public stanza
{
private:

    ril_fumo fumo;
    ril_temperatura termometro;
    ril_umidita umidita;
    contr_antincendio antincendio;
    contr_acqua erogatore;
    contr_condizionamento condizionatore;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    stanza_storage();
    stanza_storage(int id, float target);
    stanza_storage(const stanza_storage &r);

    ~stanza_storage();
    /// @}


    /// @name OPERATORS
    /// @{
    stanza_storage& operator=(const stanza_storage &r);
    bool operator==(const stanza_storage &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const stanza_storage &r);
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