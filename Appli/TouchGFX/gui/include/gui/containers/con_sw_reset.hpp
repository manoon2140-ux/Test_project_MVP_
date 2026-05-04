#ifndef CON_SW_RESET_HPP
#define CON_SW_RESET_HPP

class Screen1View;

#include <gui_generated/containers/con_sw_resetBase.hpp>

class con_sw_reset : public con_sw_resetBase
{
public:
    con_sw_reset();
    virtual ~con_sw_reset() {}

    virtual void initialize();
    virtual void ButtonReset();
    void setView(Screen1View* v);

private:
    Screen1View* view;
};

#endif
