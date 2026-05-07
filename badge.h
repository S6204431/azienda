/*! \file badge.h
    \brief Declaration of the class badge
	\author Mattia Vincentelli
*/

#ifndef BADGE_H
#define BADGE_H



using namespace std;


/// @class badge
/// @brief to manage a generico object with a badge
class badge
{
private:

    int id_badge;

public:

    /// @name CONSTRUCTORS / DESTRUCTOR
    /// @{
    badge();
    badge(int id);
    badge(const badge &r);

    ~badge();
    /// @}


    /// @name OPERATORS
    /// @{
    badge& operator=(const badge &r);
    bool operator==(const badge &r);
    /// @}


    /// @name BASIC HANDLING
    /// @{
    void Init();
    void Init(const badge &r);
    void Reset();
    /// @}

    /// @name SETTERS/GETTERS
    /// @{
    void setID(int id);
    int getID();
    /// @}

    /// @name DEBUG and SERIALIZATION
    /// @{
    void ErrorMessage(const char *string);
    void WarningMessage(const char *string);
    void Dump();
    /// @}

};

#endif
