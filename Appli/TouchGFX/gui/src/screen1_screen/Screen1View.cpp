#include <gui/screen1_screen/Screen1View.hpp>

Screen1View::Screen1View()
{

}

void Screen1View::setupScreen()
{
    Screen1ViewBase::setupScreen();
    con_sw_reset1.setView(this); //ประกาศให้ object รู้จัก view
}

void Screen1View::tearDownScreen()
{
    Screen1ViewBase::tearDownScreen();
}

void Screen1View::setText_touch(int value,uint32_t color){
	con_TXT1.setText_touch(value,color);
}

void Screen1View::ButtonReset(bool state)
{
    presenter->ButtonReset(state);
}



