#ifndef INITIALIZE_HPP
#define INITIALIZE_HPP

#include "particles.hpp"

/* Belongs in a library file and on the GPU */
void initParticlesUniformPosition(Particles& particles, 
    const float x_min, const float x_max,
    const float y_min, const float y_max,
    const float z_min, const float z_max) 
    {
    float dx = (x_max - x_min) / static_cast<float>(particles.getCount());
    float dy = (y_max - y_min) / static_cast<float>(particles.getCount());
    float dz = (z_max - z_min) / static_cast<float>(particles.getCount());

    // Initialize particle positions
    for (size_t i = 0; i < particles.getCount(); ++i) {
        particles.getXData()[i] = x_min + static_cast<float>(i) * dx;
        particles.getYData()[i] = y_min + static_cast<float>(i) * dy;
        particles.getZData()[i] = z_min + static_cast<float>(i) * dz;
    }
}

#endif // INITIALIZE_HPP