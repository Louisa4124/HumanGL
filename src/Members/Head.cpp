#include "Members/Head.hpp"
#include "internal.hpp"
#include <GLFW/glfw3.h>
#include <cmath>

extern e_state g_state_anim;

Head::Head() {};
Head::~Head() {};

Head::Head(vec3 scv, vec4 clv, const Object& mother) : Object(scv, clv, mother)
{
    float yVal = (mother.scale.y / 2) + (scv.y / 2.0f);
    mat4  trY  = Matrix::createTranslationY(yVal);

    scaleMat   = Matrix::createScale(scv.x, scv.y, scv.z);
    localModel = trY * scaleMat;
};

void Head::Update(void) { model = mother->transform * localModel; };
