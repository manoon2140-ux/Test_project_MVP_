#ifndef MODELLISTENER_HPP
#define MODELLISTENER_HPP

#include <gui/model/Model.hpp>
#include <stdint.h>      // 👈 ใส่ตรงนี้ (สำคัญ)

class ModelListener
{
public:
    ModelListener() : model(0) {}
    
    virtual ~ModelListener() {}

    void bind(Model* m)
    {
        model = m;
    }
    virtual void setText_touch(int value,uint32_t color);
//    virtual void reset_state(bool state);
protected:
    Model* model;
};

#endif // MODELLISTENER_HPP
