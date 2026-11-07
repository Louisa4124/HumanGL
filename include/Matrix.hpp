#ifndef MATRIX_HPP
#define MATRIX_HPP

#include <array>
#include <ostream>

typedef std::array<float, 16> mat4;

std::ostream& operator <<(std::ostream& out, const mat4& v);
mat4          operator *(const mat4& a, const mat4& b);

namespace Matrix
{

// multiplie deux matrice
mat4 multiply(const mat4& a, const mat4& b);

// Genere une matrice de rotation 4x4 autour de l'axe Y
mat4 createRotationY(float angleDeg);
// Genere une matrice de rotation 4x4 autour de l'axe X
mat4 createRotationX(float angleDeg);
// Genere une matrice de rotation 4x4 autour de l'axe Z
mat4 createRotationZ(float angleDeg);

// Genere une matrice de translation 4x4 sur de l'axe X
mat4 createTranslationX(float x);
// Genere une matrice de translation 4x4 sur de l'axe Y
mat4 createTranslationY(float x);
// Genere une matrice de translation 4x4 sur de l'axe Z
mat4 createTranslationZ(float x);

// Genere matrice de mise a l'echelle
mat4 createScale(float x, float y, float z);
// Genere une matrice de perspective
mat4 createPerspective(float fovDegrees, float aspect, float nearPlane, float farPlane);

};

#endif
