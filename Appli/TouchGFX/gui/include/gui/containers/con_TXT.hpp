#ifndef CON_TXT_HPP
#define CON_TXT_HPP

#include <gui_generated/containers/con_TXTBase.hpp>

class con_TXT : public con_TXTBase
{
public:
    con_TXT();
    virtual ~con_TXT() {}

    virtual void initialize();
    virtual void setText_touch(int value,uint32_t color);
protected:
};

#endif // CON_TXT_HPP
