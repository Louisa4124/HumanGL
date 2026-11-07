#ifndef OBJECT_HPP
#define OBJECT_HPP
#include "Matrix.hpp"
#include "Vector.hpp"

class Object
{
  protected:
    const Object* mother;

    mat4 localModel;
    mat4 scaleMat;
    mat4 model;

  public:
    vec3 scale;
    vec4 color;
    mat4 jointed;
    mat4 transform;

    Object(void);
    Object(vec3 scv, vec4 colorl);
    Object(vec3 scv, vec4 color, const Object& mother);
    ~Object(void);

    mat4 MVP(mat4 pv);
};

#endif
