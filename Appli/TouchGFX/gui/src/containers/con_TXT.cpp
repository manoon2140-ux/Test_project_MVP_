#include <gui/containers/con_TXT.hpp>
//#include <touchgfx/Unicode.hpp>
#include <touchgfx/Color.hpp>
con_TXT::con_TXT()
{

}

void con_TXT::initialize()
{
    con_TXTBase::initialize();
}
void con_TXT::setText_touch(int value,uint32_t color){
	touchgfx::Unicode::snprintf(textArea1Buffer, TEXTAREA1_SIZE, "%d", value);

    uint8_t r = (color >> 16) & 0xFF;
    uint8_t g = (color >> 8) & 0xFF;
    uint8_t b = color & 0xFF;

    textArea1.setColor(touchgfx::Color::getColorFromRGB(r, g, b));
    textArea1.invalidate();
}
