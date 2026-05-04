#include <gui/screen1_screen/Screen1View.hpp>
#include <gui/screen1_screen/Screen1Presenter.hpp>

Screen1Presenter::Screen1Presenter(Screen1View& v)
    : view(v)
{

}

void Screen1Presenter::activate()
{

}

void Screen1Presenter::deactivate()
{

}

void Screen1Presenter::setText_touch(int value,uint32_t color){
	view.setText_touch(value,color);
}

void Screen1Presenter::ButtonReset(bool state){
	model->ButtonReset(state);
}


