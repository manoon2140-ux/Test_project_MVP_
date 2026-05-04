#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>
#include "main.h"
int count = 0;
bool lastState = 0;
uint32_t color;
Model::Model() : modelListener(0)
{

}

void Model::tick()
{
    bool State_switch = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);

    if(State_switch == 0 && lastState == 1)
    {
        count++;

        if(count > 10)
            color = 0xFF0000;
        else
            color = 0x000000;

        modelListener->setText_touch(count, color);
    }

    lastState = State_switch;
}

void Model::ButtonReset(bool state)
{
    if(state)
    {
        count = 0;
        color = 0x000000;
        modelListener->setText_touch(count, color);
    }
}


