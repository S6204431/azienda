/*! \file contr_condizionamento.h
    \brief Declaration of the class contr_condizionamento
	\author Alessandro Passaggio
*/
#include "controllore.h"
#ifndef contr_condizionamento_H
#define contr_condizionamento_H



using namespace std;

/// @class contr_condizionamento
/// @brief to manage a generico object with a contr_condizionamento
class contr_condizionamento : public controllore
{
private:

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    contr_condizionamento();
    contr_condizionamento(bool attivazione, bool stato, bool disattivazione, float target);
    contr_condizionamento(const contr_condizionamento &r);

    ~contr_condizionamento();
    /// @}


    /// @name OPERATORS
    /// @{
    contr_condizionamento& operator=(const contr_condizionamento &r);
    bool operator==(const contr_condizionamento &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const contr_condizionamento &r);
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