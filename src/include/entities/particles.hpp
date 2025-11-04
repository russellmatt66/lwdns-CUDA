#ifndef PARTICLES_HPP
#define PARTICLES_HPP

#include <vector>
#include <cstddef>

class Particles {
    public: 
        Particles(size_t N, int q_s, float mass) : count_(N), Z_(q_s), mass_(mass) {
            x_.resize(N, 0.0f); /* Let us see if this works */
            y_.resize(N, 0.0f);
            z_.resize(N, 0.0f);
        }

        const size_t getCount() const {
            return count_;
        }

        const int getChargeState() const {
            return Z_;
        }

        const float* getXData() const {
            return x_.data();
        }
        const float* getYData() const {
            return y_.data();
        }
        const float* getZData() const {
            return z_.data();
        }

        float* getXData() { 
            return x_.data();
        }
        float* getYData() {
            return y_.data();
        }
        float* getZData() {
            return z_.data();
        }

    private:
        std::vector<float> x_;
        std::vector<float> y_;
        std::vector<float> z_;

        // c = 1
        std::vector<float> vx_; 
        std::vector<float> vy_;
        std::vector<float> vz_;

        size_t count_;
        int Z_; // charge state
        float mass_;
};

class Particle {
    public:
        Particle(float x, float y, float z, float vx, float vy, float vz, int Z, float mass) : 
        position_{x, y, z}, velocity_{vx, vy, vz}, Z_{Z} {}

        void setPosition(float x, float y, float z) {
            position_[0] = x;
            position_[1] = y;
            position_[2] = z;
        }

        const float* getPosition() const {
            return position_;
        }


    private:
        float position_[3];
        float velocity_[3];
        int Z_; // charge state
    };

#endif // PARTICLES_HPP