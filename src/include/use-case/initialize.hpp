#ifndef INITIALIZE_HPP
#define INITIALIZE_HPP

#include "particles.hpp"

void initParticlesUniformPosition(Particles& particles, 
    const float x_min, const float x_max,
    const float y_min, const float y_max,
    const float z_min, const float z_max);

#endif // INITIALIZE_HPP