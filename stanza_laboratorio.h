/*! \file stanza_llaboratorio.h
    \brief Declaration of the class stanza_llaboratorio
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
#ifndef stanza_laboratorio_H
#define stanza_laboratorio_H



using namespace std;

/// @class stanza_llaboratorio
/// @brief to manage a generico object with a stanza_llaboratorio
class stanza_laboratorio : public stanza
{
private:

    ril_fumo fumo;
    ril_temperatura termometro;
    ril_umidita umidita;
    contr_antincendio antincendio;
    contr_condizionamento condizionatore;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    stanza_laboratorio();
    stanza_laboratorio(int id, float target);
    stanza_laboratorio(const stanza_laboratorio &r);

    ~stanza_laboratorio();
    /// @}


    /// @name OPERATORS
    /// @{
    stanza_laboratorio& operator=(const stanza_laboratorio &r);
    bool operator==(const stanza_laboratorio &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const stanza_laboratorio &r);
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