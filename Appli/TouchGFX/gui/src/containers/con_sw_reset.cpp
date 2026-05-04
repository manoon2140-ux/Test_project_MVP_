#include <gui/containers/con_sw_reset.hpp>
#include <gui/screen1_screen/Screen1View.hpp>

con_sw_reset::con_sw_reset() : view(0)
{
}

void con_sw_reset::initialize()
{
    con_sw_resetBase::initialize();
}

void con_sw_reset::setView(Screen1View* v)
{
    view = v;
}

void con_sw_reset::ButtonReset(){
	   if(view)view->ButtonReset(true);

}


